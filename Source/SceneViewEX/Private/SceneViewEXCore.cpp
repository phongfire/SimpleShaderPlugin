#include "SceneViewEXCore.h"

IMPLEMENT_GLOBAL_SHADER(FTestCS, "/Plugins/SceneViewEX/SVExPostCS.usf","MainCS",SF_Compute);

// 定义一个控制台变量CVarShaderOn，用于启用或禁用自定义的SceneViewExtension
// 默认值为0（关闭），并且是线程安全的
namespace
{
	TAutoConsoleVariable<int32> CVarShaderOn(
		TEXT("r.TestSceneViewExtension"),
		0,
		TEXT("Enable Custom SceneViewExtension \n")
		TEXT("0 : OFF;")
		TEXT("1 : ON."),
		ECVF_RenderThreadSafe);
}
FTestSceneViewExtension::FTestSceneViewExtension(const FAutoRegister& AutoRegister)
		: FSceneViewExtensionBase(AutoRegister)
{
	UE_LOG(LogTemp, Log, TEXT("SceneViewExtensionTemplate: Custom SceneViewExtension registered"));
}

/*void FTestSceneViewExtension::SubscribeToPostProcessingPass(
	EPostProcessingPass PassId,
	FAfterPassCallbackDelegateArray& InOutPassCallbacks,
	bool bIsPassEnabled)
{
	FSceneViewExtensionBase::SubscribeToPostProcessingPass(PassId, InOutPassCallbacks, bIsPassEnabled);
	//定义在何种后处理阶段挂接SceneViewExtension
	//如果是运动模糊阶段，则添加自定义的后处理回调函数
	if (PassId == EPostProcessingPass::MotionBlur)
	{
		InOutPassCallbacks.Add(FAfterPassCallbackDelegate::CreateRaw(this,&FTestSceneViewExtension::CustomProcessing));
	}
}*/

void FTestSceneViewExtension::SubscribeToPostProcessingPass(
	EPostProcessingPass PassID,
	const FSceneView& InView,
	FPostProcessingPassDelegateArray& InOutPassCallbacks,
	bool bIsPassEnabled)
{
	FSceneViewExtensionBase::SubscribeToPostProcessingPass(PassID, InView, InOutPassCallbacks, bIsPassEnabled);
	//定义在何种后处理阶段挂接SceneViewExtension
	//如果是运动模糊阶段，则添加自定义的后处理回调函数
	if (PassID == EPostProcessingPass::MotionBlur)
	{
		InOutPassCallbacks.Add(FAfterPassCallbackDelegate::CreateRaw(this,&FTestSceneViewExtension::CustomProcessing));
	}
}

FScreenPassTexture FTestSceneViewExtension::CustomProcessing(
	FRDGBuilder& GraphBuilder,
	const FSceneView& SceneView,
	const FPostProcessMaterialInputs& Inputs)
{
	const FSceneViewFamily& ViewFamily = *SceneView.Family;
	const ERHIFeatureLevel::Type FeatureLevel = SceneView.GetFeatureLevel();

#if ENGINE_MAJOR_VERSION == 5 && ENGINE_MINOR_VERSION >=4
	const FScreenPassTexture& SceneColor = FScreenPassTexture::CopyFromSlice(GraphBuilder,Inputs.GetInput(EPostProcessMaterialInput::SceneColor));
#else
	const FScreenPassTexture& SceneColor = Inputs.Textures[(uint32)EPostProcessMaterialInput::SceneColor];
#endif
	
	if (!SceneColor.IsValid() || CVarShaderOn.GetValueOnRenderThread() == 0)
	{
		return SceneColor;
	}

	RDG_EVENT_SCOPE(GraphBuilder, "Custom Postprocess Effect");
	{
		FGlobalShaderMap* GlobalShaderMap = GetGlobalShaderMap(ViewFamily.GetFeatureLevel());

		FRDGTextureDesc OutputDesc;
		{
			OutputDesc = SceneColor.Texture->Desc;

			OutputDesc.Reset();
			OutputDesc.Flags |= TexCreate_UAV;
			OutputDesc.Flags &= ~(TexCreate_RenderTargetable | TexCreate_FastVRAM);

			FLinearColor ClearColor(0,0,0,0);
			OutputDesc.ClearValue = FClearValueBinding(ClearColor);
			
		}
		FRDGTextureRef OutputTexture = GraphBuilder.CreateTexture(OutputDesc, TEXT("Custom Effect Output Texture"));

		FTestCS::FParameters* PassParams = GraphBuilder.AllocParameters<FTestCS::FParameters>();
		PassParams->OriginalSceneColor = SceneColor.Texture;
		
		FIntRect PassViewSize = SceneColor.ViewRect;
		FIntPoint SrcTextureSize = SceneColor.Texture->Desc.Extent;

		PassParams->ViewportRect = PassViewSize;
		PassParams->ViewportInvSize = FVector2f(
			1.0f/PassViewSize.Width(),
			1.0f/PassViewSize.Height());

		PassParams->SceneColorUVScale = FVector2f(
			float(PassViewSize.Width())/ float(SrcTextureSize.X),
			float(PassViewSize.Height())/float(SrcTextureSize.Y));

		FTestCommonShaderParameters CommonParams;
		CommonParams.ViewUniformBuffer = SceneView.ViewUniformBuffer;
		PassParams->CommonParameters = CommonParams;

		PassParams->Output = GraphBuilder.CreateUAV(FRDGTextureUAVDesc(OutputTexture));

		const int32 kDefaultGroupSize = 8;
		FIntPoint GroupSize(kDefaultGroupSize, kDefaultGroupSize);
		FIntVector GroupCount = FComputeShaderUtils::GetGroupCount(PassViewSize.Size(),GroupSize);

		TShaderMapRef<FTestCS> ComputeShader(GlobalShaderMap);

		FComputeShaderUtils::AddPass(
			GraphBuilder,
			RDG_EVENT_NAME("Custom SceneViewEx PostProcessing CS %d%d", PassViewSize.Width(), PassViewSize.Height()),
			ComputeShader,
			PassParams,
			GroupCount);

		AddCopyTexturePass(
			GraphBuilder,
			OutputTexture,
			SceneColor.Texture);

		return SceneColor;
	}
	
}
