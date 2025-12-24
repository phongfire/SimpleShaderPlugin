#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "SceneViewExtension.h"

#include "SceneViewEXComponent.generated.h"

UCLASS(ClassGroup = (Custom), BlueprintType, Blueprintable, meta = (BlueprintSpawnableComponent))
class USceneViewEXComponent : public UActorComponent
{
	GENERATED_BODY()
public:
	USceneViewEXComponent(const FObjectInitializer& ObjectInitializer);
protected:
	virtual void BeginPlay() override;

	void CreateSceneViewExtension();
protected:
	TSharedPtr<class FTestSceneExtension, ESPMode::ThreadSafe> TestSceneExtension;
};

class FTestSceneExtension : public FSceneViewExtensionBase
{
public:
	FTestSceneExtension(const FAutoRegister& AutoRegister);

public:
	virtual void SetupViewFamily(FSceneViewFamily& InViewFamily) override {};
	virtual void SetupView(FSceneViewFamily& InViewFamily, FSceneView& InView) override {};
	virtual void BeginRenderViewFamily(FSceneViewFamily& InViewFamily) override; // like component tick
	//virtual void PreRenderViewFamily_RenderThread(FRHICommandListImmediate& RHICmdList, FSceneViewFamily& InViewFamily) override {};
	//virtual void PreRenderView_RenderThread(FRHICommandListImmediate& RHICmdList, FSceneView& InView) override {};
	virtual void SubscribeToPostProcessingPass(EPostProcessingPass PassId, const FSceneView& InView,FAfterPassCallbackDelegateArray& InOutPassCallbacks, bool bIsPassEnabled) override;

protected:
	FScreenPassTexture TestPostProcessPass_RT(FRDGBuilder& GraphBuilder, const FSceneView& View, const FPostProcessMaterialInputs& InOutInputs);
};