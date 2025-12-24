#include "SceneViewEXComponent.h"
#include "RenderGraphUtils.h"

#include "PostProcess/PostProcessing.h"
#include "PostProcess/PostProcessMaterial.h"
#include "AnotherSceneViewEx.h"

USceneViewEXComponent::USceneViewEXComponent(const FObjectInitializer& ObjectInitializer)
{
}

void USceneViewEXComponent::BeginPlay()
{
	Super::BeginPlay();
	CreateSceneViewExtension();
}

void USceneViewEXComponent::CreateSceneViewExtension()
{
	TestSceneExtension = FSceneViewExtensions::NewExtension<FTestSceneExtension>();
}

FTestSceneExtension::FTestSceneExtension(const FAutoRegister& AutoRegister)
	:FSceneViewExtensionBase(AutoRegister)
{
}

void FTestSceneExtension::BeginRenderViewFamily(FSceneViewFamily& InViewFamily)
{
	FSceneViewExtensionBase::BeginRenderViewFamily(InViewFamily);
}

void FTestSceneExtension::SubscribeToPostProcessingPass(EPostProcessingPass PassId,const FSceneView& InView,
	FAfterPassCallbackDelegateArray& InOutPassCallbacks, bool bIsPassEnabled)
{
	FSceneViewExtensionBase::SubscribeToPostProcessingPass(PassId, InView,InOutPassCallbacks, bIsPassEnabled);
	if (PassId == EPostProcessingPass::MotionBlur)
	{
		InOutPassCallbacks.Add(FAfterPassCallbackDelegate::CreateRaw(this, &FTestSceneExtension::TestPostProcessPass_RT));
	}

	if (PassId == EPostProcessingPass::Tonemap)
	{

	}

	if (PassId == EPostProcessingPass::FXAA)
	{

	}

	if (PassId == EPostProcessingPass::VisualizeDepthOfField)
	{

	}
}

FScreenPassTexture FTestSceneExtension::TestPostProcessPass_RT(FRDGBuilder& GraphBuilder, const FSceneView& View,
	const FPostProcessMaterialInputs& InOutInputs)
{
	FScreenPassTexture SceneTexture = FSceneViewExProcess::AddSceneTestPass(GraphBuilder, View, InOutInputs);
	return SceneTexture;
}
