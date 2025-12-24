#pragma once

#include "GlobalShader.h"
#include "RHICommandList.h"

#include <atomic>
#include "CoreMinimal.h"
#include "DataDrivenShaderPlatformInfo.h"
#include "ShaderParameterStruct.h"
#include "CommonCSType.h"

class FComputeShaderDeclaration : public FGlobalShader
{
public:
	FComputeShaderDeclaration() {}
	explicit FComputeShaderDeclaration(const ShaderMetaType::CompiledShaderInitializerType& Initializer);
};

class FClearShaderDeclaration : public FComputeShaderDeclaration
{
	DECLARE_SHADER_TYPE(FClearShaderDeclaration, Global);

	SHADER_USE_PARAMETER_STRUCT(FClearShaderDeclaration, FComputeShaderDeclaration);

	BEGIN_SHADER_PARAMETER_STRUCT(FParameters, )
		SHADER_PARAMETER_RDG_TEXTURE_UAV(RWTexture2D<float4>, TextureToClear)
		SHADER_PARAMETER(int, Width)
		SHADER_PARAMETER(int, Height)
	END_SHADER_PARAMETER_STRUCT()

	static bool ShouldCompilePermutation(const FGlobalShaderPermutationParameters& Parameters)
	{
		return GetMaxSupportedFeatureLevel(Parameters.Platform) >= ERHIFeatureLevel::SM5;
	};

	static void ModifyCompilationEnvironment(const FGlobalShaderPermutationParameters& Parameters, FShaderCompilerEnvironment& OutEnvironment);
};

class FMandelbrotShaderDeclaration : public FComputeShaderDeclaration
{
	DECLARE_GLOBAL_SHADER(FMandelbrotShaderDeclaration);

	SHADER_USE_PARAMETER_STRUCT(FMandelbrotShaderDeclaration, FComputeShaderDeclaration);

	BEGIN_SHADER_PARAMETER_STRUCT(FParameters, )
		SHADER_PARAMETER_RDG_TEXTURE_UAV(RWTexture2D<float4>, TrailMap)
		SHADER_PARAMETER(int, Width)
		SHADER_PARAMETER(int, Height)
		SHADER_PARAMETER(FVector2f, Center)
		SHADER_PARAMETER(float, Zoom)
		SHADER_PARAMETER(int, Iterations)
		SHADER_PARAMETER(int, Mode)
	END_SHADER_PARAMETER_STRUCT()

	static bool ShouldCompilePermutation(const FGlobalShaderPermutationParameters& Parameters)
	{
		return GetMaxSupportedFeatureLevel(Parameters.Platform) >= ERHIFeatureLevel::SM5;
	};

	static void ModifyCompilationEnvironment(const FGlobalShaderPermutationParameters& Parameters, FShaderCompilerEnvironment& OutEnvironment);
};

class FDecayingLineShaderDeclaration : public FComputeShaderDeclaration
{
	DECLARE_GLOBAL_SHADER(FDecayingLineShaderDeclaration);

	SHADER_USE_PARAMETER_STRUCT(FDecayingLineShaderDeclaration, FComputeShaderDeclaration);

	BEGIN_SHADER_PARAMETER_STRUCT(FParameters, )
		SHADER_PARAMETER_RDG_TEXTURE_UAV(RWTexture2D<float4>, Texture)
		SHADER_PARAMETER(FIntVector2, Dimensions)//FIntVector2需要自己设计对齐方式
		SHADER_PARAMETER(FVector3f, Start)
		SHADER_PARAMETER(float, Offset)
		SHADER_PARAMETER(float, Time)
		SHADER_PARAMETER(int32, Octaves)
	END_SHADER_PARAMETER_STRUCT()

	static bool ShouldCompilePermutation(const FGlobalShaderPermutationParameters& Parameters)
	{
		return GetMaxSupportedFeatureLevel(Parameters.Platform) >= ERHIFeatureLevel::SM5;
	}
	static void ModifyCompilationEnvironment(const FGlobalShaderPermutationParameters& Parameters, FShaderCompilerEnvironment& OutEnvironment);
};

class FDiffuseUpShaderDeclaration : public FComputeShaderDeclaration
{
	DECLARE_SHADER_TYPE(FDiffuseUpShaderDeclaration, Global);

	SHADER_USE_PARAMETER_STRUCT(FDiffuseUpShaderDeclaration, FComputeShaderDeclaration);

	BEGIN_SHADER_PARAMETER_STRUCT(FParameters, )
		SHADER_PARAMETER_RDG_TEXTURE_UAV(RWTexture2D<float4>, TrailMap)
		SHADER_PARAMETER_RDG_TEXTURE_UAV(RWTexture2D<float4>, DiffusedMap)
		SHADER_PARAMETER(int32, Width)
		SHADER_PARAMETER(int32, Height)
		SHADER_PARAMETER(float, DeltaTime)
		SHADER_PARAMETER(float, DecayRate)
		SHADER_PARAMETER(float, DiffuseRate)
		END_SHADER_PARAMETER_STRUCT()

	static bool ShouldCompilePermutation(const FGlobalShaderPermutationParameters& Parameters)
	{
		return GetMaxSupportedFeatureLevel(Parameters.Platform) >= ERHIFeatureLevel::SM5;
	};

	static void ModifyCompilationEnvironment(const FGlobalShaderPermutationParameters& Parameters, FShaderCompilerEnvironment& OutEnvironment);
};
