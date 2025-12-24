#pragma once

#include "CoreMinimal.h"
#include "GenericPlatform/GenericPlatformMisc.h"
#include "Kismet/BlueprintAsyncActionBase.h"

#include "Engine/TextureRenderTarget2D.h"
#include "GenVoronoiAsyncBPCore.generated.h"

struct FVoronoiCSParameters
{
	int X;
	int Y;
	int Z;

	UTexture2D* InputTexture;
	float Seed;

	FRenderTarget* RenderTarget;

	FVoronoiCSParameters(int x, int y, int z)
		: X(x), Y(y), Z(z)
	{
	}
};

class FVoronoiComputeShaderInterface
{
public:
	static void DispatchRenderThread(
		FRHICommandListImmediate& RHICmdList,
		FVoronoiCSParameters Params);
	static void DispatchGameThread(FVoronoiCSParameters& Params);
	static void Dispatch(FVoronoiCSParameters& Params);
};

UCLASS()
class UVoronoiBPLibrary_AsyncExecution : public UBlueprintAsyncActionBase
{
	GENERATED_BODY()
public:
	virtual void Activate() override;

	UFUNCTION(BlueprintCallable, meta = (BlueprintInternalUseOnly = "true", Category = "ComputeShader", WorldContext = "WorldContextObject"))
	static UVoronoiBPLibrary_AsyncExecution* ExecuteMaterialRTComputeShader(
		UObject* WorldContextObject,
		UTextureRenderTarget2D* InRT,
		UTexture2D* InputTexture,
		float Seed);
	
public:
	UTextureRenderTarget2D* RT;
	UTexture2D* InputTexture;
	float Seed;
};

