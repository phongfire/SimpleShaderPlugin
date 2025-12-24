#pragma once
#include "CoreMinimal.h"
#include "Kismet/KismetRenderingLibrary.h"
#include "Kismet/BlueprintFunctionLibrary.h"

#include "ComputeShaderFunctionLibrary.generated.h"
UCLASS()
class UComputeShaderFunctionLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
public:
	static void ClearShader(
		const TRefCountPtr<IPooledRenderTarget>& ComputeShaderOutput, 
		UTextureRenderTarget2D* RenderTarget,
		const int& Width,
		const int& Height);
};
