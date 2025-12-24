#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "RenderTargetPool.h"
#include "Engine/TextureRenderTarget2D.h"

#include "CommonCSType.h"
#include "ComputeShaderBase.generated.h"

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class UComputeShaderBase : public UActorComponent
{
	GENERATED_BODY()
public:
	virtual void ClearShader();
	virtual void UpdateShader();
	virtual void EnqueueUpdate();

protected:
	virtual void InitShader();
	virtual void CheckRenderBuffers(FRHICommandListImmediate& RHICommands);
};
