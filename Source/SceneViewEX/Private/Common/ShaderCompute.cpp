#include "ShaderCompute.h"

FComputeShaderDeclaration::FComputeShaderDeclaration(const ShaderMetaType::CompiledShaderInitializerType& Initializer)
	: FGlobalShader(Initializer)
{
}

void FClearShaderDeclaration::ModifyCompilationEnvironment(const FGlobalShaderPermutationParameters& Parameters,
	FShaderCompilerEnvironment& OutEnvironment)
{
	FGlobalShader::ModifyCompilationEnvironment(Parameters, OutEnvironment);

	OutEnvironment.CompilerFlags.Add(CFLAG_StandardOptimization);
	OutEnvironment.CompilerFlags.Add(CFLAG_AllowTypedUAVLoads);
}
IMPLEMENT_SHADER_TYPE(, FClearShaderDeclaration, TEXT("/Plugins/SceneViewEX/ClearCS.usf"), TEXT("ClearTexture"), SF_Compute);

void FMandelbrotShaderDeclaration::ModifyCompilationEnvironment(const FGlobalShaderPermutationParameters& Parameters,
	FShaderCompilerEnvironment& OutEnvironment)
{
	FGlobalShader::ModifyCompilationEnvironment(Parameters, OutEnvironment);
	OutEnvironment.CompilerFlags.Add(CFLAG_StandardOptimization);
	OutEnvironment.CompilerFlags.Add(CFLAG_AllowTypedUAVLoads);
}

IMPLEMENT_GLOBAL_SHADER(FMandelbrotShaderDeclaration, "/Plugins/SceneViewEX/MandelbrotSet.usf", "MainCS", SF_Compute);

void FDecayingLineShaderDeclaration::ModifyCompilationEnvironment(const FGlobalShaderPermutationParameters& Parameters,
	FShaderCompilerEnvironment& OutEnvironment)
{
	FGlobalShader::ModifyCompilationEnvironment(Parameters, OutEnvironment);
	OutEnvironment.CompilerFlags.Add(CFLAG_StandardOptimization);
	OutEnvironment.CompilerFlags.Add(CFLAG_AllowTypedUAVLoads);
}

IMPLEMENT_GLOBAL_SHADER(FDecayingLineShaderDeclaration, "/Plugins/SceneViewEX/DecayingCS.usf", "Generate", SF_Compute);

void FDiffuseUpShaderDeclaration::ModifyCompilationEnvironment(const FGlobalShaderPermutationParameters& Parameters,
	FShaderCompilerEnvironment& OutEnvironment)
{
	FGlobalShader::ModifyCompilationEnvironment(Parameters, OutEnvironment);
	OutEnvironment.CompilerFlags.Add(CFLAG_StandardOptimization);
	OutEnvironment.CompilerFlags.Add(CFLAG_AllowTypedUAVLoads);
}

IMPLEMENT_GLOBAL_SHADER(FDiffuseUpShaderDeclaration, "/Plugins/SceneViewEX/DiffuseCS.usf", "Diffuse", SF_Compute);
