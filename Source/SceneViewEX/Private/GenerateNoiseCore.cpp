#pragma once
#include "GenerateNoiseCore.h"
#include "PostProcess/PostProcessing.h"
#include "PostProcess/PostProcessMaterial.h"
#include "RenderGraphUtils.h"
#include "ScreenPass.h"

IMPLEMENT_GLOBAL_SHADER(FGenerateNoiseCS,"/Plugins/SceneViewEX/GenerateNoise.usf","MainCS",SF_Compute);

FNoiseGenSceneViewExtension::FNoiseGenSceneViewExtension(const FAutoRegister& AutoRegister)
	: FSceneViewExtensionBase(AutoRegister)
{
}

void FNoiseGenSceneViewExtension::SubscribeToPostProcessingPass(
	EPostProcessingPass Pass,
	const FSceneView& InView,
	FPostProcessingPassDelegateArray& InOutPassCallbacks,
	bool bIsPassEnabled)
{
	FSceneViewExtensionBase::SubscribeToPostProcessingPass(Pass, InView, InOutPassCallbacks, bIsPassEnabled);

	if (Pass == EPostProcessingPass::VisualizeDepthOfField)
	{
		InOutPassCallbacks.Add(
			FAfterPassCallbackDelegate::CreateRaw(
				this,&FNoiseGenSceneViewExtension::GenerateNoise));
	}
}

FScreenPassTexture FNoiseGenSceneViewExtension::GenerateNoise(
	FRDGBuilder& GraphBuilder,
	const FSceneView& SceneView,
	const FPostProcessMaterialInputs& Inputs)
{
#if ENGINE_MAJOR_VERSION == 5 && ENGINE_MINOR_VERSION > 4
	const FScreenPassTexture& SceneColor = FScreenPassTexture::CopyFromSlice(GraphBuilder,Inputs.GetInput(EPostProcessMaterialInput::SceneColor));
#else
	const FScreenPassTexture& SceneColor = Inputs.Textures[(uint32)EPostProcessMaterialInput::SceneColor];
#endif

	FGlobalShaderMap* GlobalShaderMap = GetGlobalShaderMap(GMaxRHIFeatureLevel);

	FGenerateNoiseCS::FParameters* PassParams = GraphBuilder.AllocParameters<FGenerateNoiseCS::FParameters>();

	FRDGTextureDesc TextureDesc = FRDGTextureDesc::Create2D(
		{SceneColor.ViewRect.Width(),SceneColor.ViewRect.Height()},
		SceneColor.Texture->Desc.Format,
		FClearValueBinding::Black,
		TexCreate_ShaderResource | TexCreate_UAV);
	FRDGTextureRef OutputTexture = GraphBuilder.CreateTexture(TextureDesc, TEXT("Output Texture"));

	FIntRect ScreenSize = SceneColor.ViewRect;

	PassParams->Color = FVector4f(1.f,0.f,0.f,1.f);
	PassParams->ScreenDimensions = FVector2f(SceneColor.ViewRect.Width(),SceneColor.ViewRect.Height());
	PassParams->OutputTexture = GraphBuilder.CreateUAV(OutputTexture);

	const int32 DefaultGroupSize = 8;
	FIntPoint GroupSize(DefaultGroupSize, DefaultGroupSize);
	FIntVector GroupCount = FComputeShaderUtils::GetGroupCount(ScreenSize.Size(),GroupSize);

	TShaderMapRef<FGenerateNoiseCS> ComputeShader(GlobalShaderMap);

	FComputeShaderUtils::AddPass(
		GraphBuilder,
		RDG_EVENT_NAME("Noise Generate CS"),
		ComputeShader,
		PassParams,
		GroupCount);

	AddCopyTexturePass(GraphBuilder, OutputTexture, SceneColor.Texture);
	return SceneColor;
}