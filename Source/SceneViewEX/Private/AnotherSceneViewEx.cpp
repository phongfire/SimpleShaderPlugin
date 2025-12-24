#include "AnotherSceneViewEx.h"
#include "PostProcess/SceneFilterRendering.h"

IMPLEMENT_GLOBAL_SHADER(FSceneVETestShaderVS,"/Plugins/SceneViewEX/SceneViewExVS.usf","MainVS",SF_Vertex);
IMPLEMENT_GLOBAL_SHADER(FSceneVETestShaderPS,"/Plugins/SceneViewEX/SceneViewExPS.usf","MainPS",SF_Pixel);
IMPLEMENT_GLOBAL_SHADER(FSceneVETestShaderCS,"/Plugins/SceneViewEX/SceneViewExCS.usf","MainCS",SF_Compute);

namespace
{
	TAutoConsoleVariable<int32> CVarShaderSelector(
		TEXT("r.SceneTest.Shader"),
		0,
		TEXT("Select shader to use in the post processing\n")
		TEXT("0: Veterx and Pixel Shader (default);")
		TEXT("1: Compute Shader."),
		ECVF_RenderThreadSafe
		);
}

namespace
{
	template<typename TSetupFunction>
	void DrawScreenPass(
		FRHICommandListImmediate& RHICmdList,
		const FSceneView& View,
		const FScreenPassTextureViewport& OutputViewport,
		const FScreenPassTextureViewport& InputViewport,
		const FScreenPassPipelineState& PipelineState,
		TSetupFunction SetupFunction)
	{
		PipelineState.Validate();

		const FIntRect InputRect = InputViewport.Rect;
		const FIntPoint InputSize = InputViewport.Extent;

		const FIntRect OutputRect = OutputViewport.Rect;
		const FIntPoint OutputSize = OutputRect.Size();

		RHICmdList.SetViewport(
			OutputRect.Min.X, OutputRect.Min.Y, 0.0f,
			OutputRect.Max.X, OutputRect.Max.Y, 1.0f);

		SetScreenPassPipelineState(RHICmdList,PipelineState);

		SetupFunction(RHICmdList);

		FIntPoint LocalOutputPos(FIntPoint::ZeroValue);
		FIntPoint LocalOutputSize(OutputSize);

		EDrawRectangleFlags DrawRectangleFlags = EDRF_UseTriangleOptimization;

		DrawPostProcessPass(
			RHICmdList,
			LocalOutputPos.X,
			LocalOutputPos.Y,
			LocalOutputSize.X,
			LocalOutputSize.Y,
			InputRect.Min.X,
			InputRect.Min.Y,
			InputRect.Width(),
			InputRect.Height(),
			OutputSize,
			InputSize,
			PipelineState.VertexShader,
			View.StereoViewIndex,
			false,
			DrawRectangleFlags
			);
	}
}

FScreenPassTexture FSceneViewExProcess::AddSceneTestPass(
	FRDGBuilder& GraphBuilder,
	const FSceneView& SceneView,
	const FPostProcessMaterialInputs& Inputs)
{
	const FSceneViewFamily& ViewFamily = *SceneView.Family;
	const ERHIFeatureLevel::Type FeatureLevel = SceneView.GetFeatureLevel();

	const FScreenPassTexture& SceneColor = FScreenPassTexture::CopyFromSlice(GraphBuilder, Inputs.GetInput(EPostProcessMaterialInput::SceneColor));

	if (!SceneColor.IsValid())
	{
		return SceneColor;
	}

	if (CVarShaderSelector.GetValueOnRenderThread() == 0)
	{
		FGlobalShaderMap* GlobalShaderMap = GetGlobalShaderMap(ViewFamily.GetFeatureLevel());

		FScreenPassRenderTarget templateRenderTarget;

		if (Inputs.OverrideOutput.IsValid())
		{
			templateRenderTarget = Inputs.OverrideOutput;
		}
		else
		{
			FRDGTextureDesc OutputDesc = SceneColor.Texture->Desc;
			OutputDesc.Flags |= TexCreate_RenderTargetable;

			FLinearColor ClearColor(0.,0.,0.,0.);
			OutputDesc.ClearValue = FClearValueBinding(ClearColor);

			FRDGTexture* templateRenderTargetTexture = GraphBuilder.CreateTexture(OutputDesc,TEXT("templateRenderTargetTexture"));
			templateRenderTarget = FScreenPassRenderTarget(
				templateRenderTargetTexture,
				SceneColor.ViewRect,
				ERenderTargetLoadAction::EClear);
		}
		const FScreenPassTextureViewport SceneColorViewport(SceneColor);
		const FScreenPassTextureViewport tempRenderTargetViewport(templateRenderTarget);

		FScreenPassRenderTarget SceneColorRenderTarget(SceneColor, ERenderTargetLoadAction::ELoad);

		FRHIBlendState* DefaultBlendState = FScreenPassPipelineState::FDefaultBlendState::GetRHI();
		FRHIDepthStencilState* DepthStencilState = FScreenPassPipelineState::FDefaultDepthStencilState::GetRHI();

		{
			TShaderMapRef<FSceneVETestShaderVS> VertexShader(GlobalShaderMap);
			TShaderMapRef<FSceneVETestShaderPS> PixelShader(GlobalShaderMap);

			FSceneVETestShaderParameters* PassParams = GraphBuilder.AllocParameters<FSceneVETestShaderParameters>();
			PassParams->InputTexture = SceneColorRenderTarget.Texture;
			PassParams->InputSampler = TStaticSamplerState<>::GetRHI();
			PassParams->RenderTargets[0] = templateRenderTarget.GetRenderTargetBinding();

			GraphBuilder.AddPass(
				RDG_EVENT_NAME("SceneVETestMainPass"),
				PassParams,
				ERDGPassFlags::Raster,
				[&SceneView,
					VertexShader,
					PixelShader,
					DefaultBlendState,
					DepthStencilState,
					SceneColorViewport,
					tempRenderTargetViewport,
					PassParams]
					(FRHICommandListImmediate& RHICmdList)
				{
					DrawScreenPass(
						RHICmdList,
						SceneView,
						tempRenderTargetViewport,
						SceneColorViewport,
						FScreenPassPipelineState(VertexShader,PixelShader,DefaultBlendState,DepthStencilState),
						[&](FRHICommandListImmediate& RHICmdList)
						{
							SetShaderParameters(RHICmdList, PixelShader, PixelShader.GetPixelShader(), *PassParams);
						});
				});
		}
		return MoveTemp(templateRenderTarget);
	}
	else
	{
		FGlobalShaderMap* GlobalShaderMap = GetGlobalShaderMap(ViewFamily.GetFeatureLevel());

		FRDGTextureDesc OutputDesc;
		{
			OutputDesc = SceneColor.Texture->Desc;
			OutputDesc.Reset();

			OutputDesc.Flags |= TexCreate_UAV;
			OutputDesc.Flags &= ~(TexCreate_RenderTargetable | TexCreate_FastVRAM);

			FLinearColor ClearColor(0., 0., 0., 0.);
			OutputDesc.ClearValue = FClearValueBinding(ClearColor);
		}

		FRDGTextureRef templateRenderTargetTexture = GraphBuilder.CreateTexture(OutputDesc, TEXT("templateRenderTargetTexture"));

		FSceneVETestShaderCS::FParameters* PassParameters = GraphBuilder.AllocParameters<FSceneVETestShaderCS::FParameters>();

		PassParameters->OriginalSceneColor = SceneColor.Texture;

		//checkSlow(SceneView->bIsViewInfo);
		const FViewInfo* View = (FViewInfo*)&SceneView;

		FIntPoint PassViewSize = SceneView.UnconstrainedViewRect.Size();
		PassParameters->ViewportRect = SceneView.UnconstrainedViewRect;

#if ENGINE_MAJOR_VERSION == 5
		PassParameters->SceneColorBufferInvSize = FVector2f(1.0f / SceneColor.Texture->Desc.Extent.X, 1.0f / SceneColor.Texture->Desc.Extent.Y);
#else
		PassParameters->SceneColorBufferInvSize = FVector2D(1.0f / SceneColor.Texture->Desc.Extent.X, 1.0f / SceneColor.Texture->Desc.Extent.Y);
#endif

		FCommonShaderParameters CommonParameters;
		CommonParameters.ViewUniformBuffer = SceneView.ViewUniformBuffer;
		PassParameters->CommonParameters = CommonParameters;

		PassParameters->Output = GraphBuilder.CreateUAV(FRDGTextureUAVDesc(templateRenderTargetTexture));

		const int32 kDefaultGroupSize = 8;
		FIntPoint GroupSize(kDefaultGroupSize, kDefaultGroupSize);
		FIntVector GroupCount = FComputeShaderUtils::GetGroupCount(PassViewSize, GroupSize);

		TShaderMapRef<FSceneVETestShaderCS> ComputeShader(GlobalShaderMap);

		FComputeShaderUtils::AddPass(
			GraphBuilder,
			RDG_EVENT_NAME("SceneVETest CS Shader %dx%d", PassViewSize.X, PassViewSize.Y),
			ComputeShader,
			PassParameters,
			GroupCount);

		AddCopyTexturePass(GraphBuilder, templateRenderTargetTexture, SceneColor.Texture);
	}

	return SceneColor;
}
