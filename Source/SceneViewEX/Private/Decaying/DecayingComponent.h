#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "RenderTargetPool.h"
#include "Engine/TextureRenderTarget2D.h"

#include "Common/ComputeShaderBase.h"
#include "CommonCSType.h"
#include "DecayingComponent.generated.h"

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class UDecayingComponent : public UComputeShaderBase
{
	GENERATED_BODY()
	
public:
	UDecayingComponent();
protected:
	virtual void BeginPlay() override;

public:
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

public:
	virtual void ClearShader() override;
	virtual void InitShader() override;
	virtual void UpdateShader() override;
	virtual void EnqueueUpdate() override;
	virtual void CheckRenderBuffers(FRHICommandListImmediate& RHICommands) override;

	void Diffuse();

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "DecayingLineShaderParam")
	FDecayingLineShaderParam ShaderParam;

protected:
	float Delta;
	float Time;
	//FBufferRHIRef ValuesBuffer;
	//FUnorderedAccessViewRHIRef ValuesBufferUAV;
	//FVector2f Start;
};
