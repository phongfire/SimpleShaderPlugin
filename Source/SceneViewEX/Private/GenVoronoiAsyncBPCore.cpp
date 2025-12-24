#include "GenVoronoiAsyncBPCore.h"
#include "GlobalShader.h"
#include "MaterialShader.h"
#include "ShaderParameterStruct.h"
#include "RenderGraphResources.h"
#include "RenderGraphUtils.h"
#include "RenderGraphBuilder.h"
#include "RenderTargetPool.h"
#include "Voronoi/Voronoi.h"

#define NUM_THREADS_PER_GROUP_DIMENSION_X 32
#define NUM_THREADS_PER_GROUP_DIMENSION_Y 32
#define NUM_THREADS_PER_GROUP_DIMENSION_Z 1

class FVoronoiCS : public FGlobalShader
{
public:
	DECLARE_GLOBAL_SHADER(FVoronoiCS);

	SHADER_USE_PARAMETER_STRUCT(FVoronoiCS, FGlobalShader);

	BEGIN_SHADER_PARAMETER_STRUCT(FParameters, )
		SHADER_PARAMETER_RDG_TEXTURE_UAV(RWTexture2D, RenderTarget)
		SHADER_PARAMETER_RDG_TEXTURE(Texture2D, InputTexture)
		SHADER_PARAMETER(float, Seed)
	END_SHADER_PARAMETER_STRUCT()

	static bool ShouldCompilePermutation(const FGlobalShaderPermutationParameters& Parameters)
	{
		return true;
	}

	static inline void ModifyCompilationEnvironment(const FGlobalShaderPermutationParameters& Parameters, FShaderCompilerEnvironment& OutEnvironment)
	{
		FGlobalShader::ModifyCompilationEnvironment(Parameters, OutEnvironment);

		OutEnvironment.SetDefine(TEXT("THREADGROUPSIZE_X"), NUM_THREADS_PER_GROUP_DIMENSION_X);
		OutEnvironment.SetDefine(TEXT("THREADGROUPSIZE_Y"), NUM_THREADS_PER_GROUP_DIMENSION_Y);
		OutEnvironment.SetDefine(TEXT("THREADGROUPSIZE_Z"), NUM_THREADS_PER_GROUP_DIMENSION_Z);
	}
};

IMPLEMENT_GLOBAL_SHADER(FVoronoiCS, "/Plugins/SceneViewEX/GenerateVoronoi.usf", "MainCS", SF_Compute);
void FVoronoiComputeShaderInterface::DispatchRenderThread(
	FRHICommandListImmediate& RHICmdList,
	FVoronoiCSParameters Params)
{
	FRDGBuilder GraphBuilder(RHICmdList);

	typename FVoronoiCS::FPermutationDomain PermutationVector;
	TShaderMapRef<FVoronoiCS> ComputeShader(GetGlobalShaderMap(GMaxRHIFeatureLevel), PermutationVector);

	if (ComputeShader.IsValid())
	{
		FVoronoiCS::FParameters* PassParameters = GraphBuilder.AllocParameters<FVoronoiCS::FParameters>();

		FRDGTextureDesc Desc(FRDGTextureDesc::Create2D(
			Params.RenderTarget->GetSizeXY(),
			PF_B8G8R8A8,
			FClearValueBinding::White,
			TexCreate_RenderTargetable | TexCreate_UAV | TexCreate_ShaderResource));

		FRDGTextureRef TmpTexture = GraphBuilder.CreateTexture(Desc,TEXT("VoronoiComputeShader_TempTexture"));
		FRDGTextureRef TargetTexture = RegisterExternalTexture(
			GraphBuilder,
			Params.RenderTarget->GetRenderTargetTexture(),
			TEXT("VoronoiComputeShader_RT"));

		PassParameters->RenderTarget = GraphBuilder.CreateUAV(TmpTexture);

		PassParameters->Seed = Params.Seed;

		FRHITexture* InputTexture = Params.InputTexture->GetResource()->GetTextureRHI();
		FRDGTextureRef RDGSourceTexture = RegisterExternalTexture(
			GraphBuilder,
			InputTexture,
			TEXT("VoronoiSComputeShader_InputTexture"));

		PassParameters->InputTexture = RDGSourceTexture;

		auto GroupCount = FComputeShaderUtils::GetGroupCount(
			FIntVector(Params.X,Params.Y,Params.Z),
			FComputeShaderUtils::kGolden2DGroupSize);

		GraphBuilder.AddPass(
			RDG_EVENT_NAME("ExecuteExampleComputeShader"),
			PassParameters,
			ERDGPassFlags::AsyncCompute,
			[&PassParameters, ComputeShader, GroupCount](FRHIComputeCommandList& RHICmdList)
			{
				FComputeShaderUtils::Dispatch(RHICmdList,ComputeShader,*PassParameters,GroupCount);
			});

		if (TargetTexture->Desc.Format == PF_B8G8R8A8)
		{
			AddCopyTexturePass(GraphBuilder,TmpTexture,TargetTexture,FRHICopyTextureInfo());
		}
	}
	GraphBuilder.Execute();
}

void FVoronoiComputeShaderInterface::DispatchGameThread(FVoronoiCSParameters& Params)
{
	ENQUEUE_RENDER_COMMAND(SceneDrawCompletion)(
		[Params](FRHICommandListImmediate& RHICmdList)
		{
			DispatchRenderThread(RHICmdList,Params);
		});
}

void FVoronoiComputeShaderInterface::Dispatch(FVoronoiCSParameters& Params)
{
	if (IsInRenderingThread())
	{
		DispatchRenderThread(GetImmediateCommandList_ForRenderCommand(), Params);
	}
	else
	{
		DispatchGameThread(Params);
	}
}

void UVoronoiBPLibrary_AsyncExecution::Activate()
{
	Super::Activate();

	FVoronoiCSParameters Params(RT->SizeX,RT->SizeY,1);

	Params.InputTexture = InputTexture;
	Params.RenderTarget = RT->GameThread_GetRenderTargetResource();
	Params.Seed = Seed;

	FVoronoiComputeShaderInterface::Dispatch(Params);
}

UVoronoiBPLibrary_AsyncExecution* UVoronoiBPLibrary_AsyncExecution::ExecuteMaterialRTComputeShader(
	UObject* WorldContextObject, UTextureRenderTarget2D* InRT, UTexture2D* InputTexture, float Seed)
{
	UVoronoiBPLibrary_AsyncExecution* Action = NewObject<UVoronoiBPLibrary_AsyncExecution>();

	Action->RT = InRT;
	Action->InputTexture = InputTexture;
	Action->Seed = Seed;

	Action->RegisterWithGameInstance(WorldContextObject);
	return Action;
}
