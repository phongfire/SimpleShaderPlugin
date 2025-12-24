#pragma once
#include "DecayingComponent.h"
#include "Kismet/KismetRenderingLibrary.h"
#include "RenderGraphUtils.h"
#include "Kismet/KismetMathLibrary.h"

#include "Common/ShaderCompute.h"
#include "Common/ComputeShaderFunctionLibrary.h"

UDecayingComponent::UDecayingComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
}

void UDecayingComponent::BeginPlay()
{
	Super::BeginPlay();

	InitShader();
}

void UDecayingComponent::TickComponent(
	float DeltaTime,
	ELevelTick TickType,
	FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	Time += DeltaTime;
	Delta = DeltaTime;

	UpdateShader();
	Diffuse();
}

void UDecayingComponent::ClearShader()
{
	Super::ClearShader();
}

void UDecayingComponent::InitShader()
{
	Super::InitShader();

	ShaderParam.RenderTarget = UKismetRenderingLibrary::CreateRenderTarget2D(
		GetWorld(),
		ShaderParam.Dimensions.X,
		ShaderParam.Dimensions.Y,
		RTF_RGBA8);

	ShaderParam.RenderTarget->LODGroup = TEXTUREGROUP_EffectsNotFiltered;

	ShaderParam.BufferRenderTarget = UKismetRenderingLibrary::CreateRenderTarget2D(
		GetWorld(),
		ShaderParam.Dimensions.X,
		ShaderParam.Dimensions.Y,
		RTF_RGBA8);

	ShaderParam.BufferRenderTarget->LODGroup = TEXTUREGROUP_EffectsNotFiltered;

	UpdateShader();
}

void UDecayingComponent::UpdateShader()
{
	Super::UpdateShader();

	ENQUEUE_RENDER_COMMAND(FComputeShaderRunner)(
		[&](FRHICommandListImmediate& RHICommands)
		{
			CheckRenderBuffers(RHICommands);
			FRDGBuilder GraphBuilder(RHICommands, RDG_EVENT_NAME("GenerateLine"));

			const TShaderMapRef<FDecayingLineShaderDeclaration> Shader(GetGlobalShaderMap(GMaxRHIFeatureLevel));

			const FRDGTextureRef TargetTexture = GraphBuilder.RegisterExternalTexture(ShaderParam.ComputeShaderOutput);
			const FRDGTextureRef RenderTargetTexture =
				GraphBuilder.RegisterExternalTexture(
				CreateRenderTarget(
					ShaderParam.RenderTarget->GetRenderTargetResource()->TextureRHI,TEXT("DecayingLineRenderTarget")));

			FRDGTextureUAV* TargetUAV = GraphBuilder.CreateUAV(TargetTexture, ERDGUnorderedAccessViewFlags::SkipBarrier);
			FDecayingLineShaderDeclaration::FParameters* Params = GraphBuilder.AllocParameters<FDecayingLineShaderDeclaration::FParameters>();
			Params->Texture = TargetUAV;
			Params->Start = FVector3f(ShaderParam.Position.X, ShaderParam.Position.Y, ShaderParam.Position.Z);
			Params->Dimensions = FIntVector2(ShaderParam.Dimensions.X, ShaderParam.Dimensions.Y);
			Params->Time = Time;
			Params->Offset = ShaderParam.Offset;
			Params->Octaves = ShaderParam.Octaves;

			FComputeShaderUtils::AddPass(
				GraphBuilder,
				RDG_EVENT_NAME("GeneratePerlinPass"), 
				ERDGPassFlags::Compute,
				Shader,
				Params,
				FIntVector(ShaderParam.Dimensions.X, 1, 1));

			AddCopyTexturePass(
				GraphBuilder,
				TargetTexture,
				RenderTargetTexture);

			GraphBuilder.Execute();
		});
}

void UDecayingComponent::EnqueueUpdate()
{
	Super::EnqueueUpdate();
}

void UDecayingComponent::CheckRenderBuffers(FRHICommandListImmediate& RHICommands)
{
	Super::CheckRenderBuffers(RHICommands);
	if (!ShaderParam.ComputeShaderOutput.IsValid())
	{
		FPooledRenderTargetDesc ComputeShaderOutputDesc(
			FPooledRenderTargetDesc::Create2DDesc(
				FIntPoint(ShaderParam.RenderTarget->SizeX, ShaderParam.RenderTarget->SizeY),
				ShaderParam.RenderTarget->GetRenderTargetResource()->TextureRHI->GetFormat(),
				FClearValueBinding::None,
				TexCreate_None,
				TexCreate_ShaderResource | TexCreate_UAV,
				true));

		ComputeShaderOutputDesc.DebugName = TEXT("DecayingLineCS_Output_RenderTarget");

		GRenderTargetPool.FindFreeElement(
			RHICommands,
			ComputeShaderOutputDesc,
			ShaderParam.ComputeShaderOutput,
			TEXT("DecayingLineCS_Output_RenderTarget"));
	}

	if (!ShaderParam.BufferShaderOutput.IsValid())
	{
		FPooledRenderTargetDesc ComputeShaderOutputDesc(
			FPooledRenderTargetDesc::Create2DDesc(FIntPoint(ShaderParam.BufferRenderTarget->SizeX, ShaderParam.BufferRenderTarget->SizeY),
				ShaderParam.BufferRenderTarget->GetRenderTargetResource()->TextureRHI->GetFormat(),
				FClearValueBinding::None,
				TexCreate_None,
				TexCreate_ShaderResource | TexCreate_UAV,
				true));

		ComputeShaderOutputDesc.DebugName = TEXT("DiffuseCS_Output_RenderTarget2");

		GRenderTargetPool.FindFreeElement(
			RHICommands,
			ComputeShaderOutputDesc,
			ShaderParam.BufferShaderOutput,
			TEXT("DiffuseCS_Output_RenderTarget2"));
	}
}

void UDecayingComponent::Diffuse()
{
	ENQUEUE_RENDER_COMMAND(FComputeShaderRunner)(
[&](FRHICommandListImmediate& RHICommands)
{
	CheckRenderBuffers(RHICommands);

	FRDGBuilder GraphBuilder(RHICommands, RDG_EVENT_NAME("DiffuseLine"));

	const TShaderMapRef<FDiffuseUpShaderDeclaration> Shader(GetGlobalShaderMap(GMaxRHIFeatureLevel));

	const FRDGTextureRef TargetTexture = GraphBuilder.RegisterExternalTexture(ShaderParam.ComputeShaderOutput);
	const FRDGTextureRef SourceTexture = GraphBuilder.RegisterExternalTexture(ShaderParam.BufferShaderOutput);
	const FRDGTextureRef RenderTargetTexture = GraphBuilder.RegisterExternalTexture(CreateRenderTarget(ShaderParam.BufferRenderTarget->GetRenderTargetResource()->TextureRHI, TEXT("DiffuseRenderTarget")));

	FRDGTextureUAV* SourceUAV = GraphBuilder.CreateUAV(SourceTexture, ERDGUnorderedAccessViewFlags::SkipBarrier);
	FRDGTextureUAV* TargetUAV = GraphBuilder.CreateUAV(TargetTexture, ERDGUnorderedAccessViewFlags::SkipBarrier);

	FDiffuseUpShaderDeclaration::FParameters* Params = GraphBuilder.AllocParameters<FDiffuseUpShaderDeclaration::FParameters>();
	Params->TrailMap = SourceUAV;
	Params->Width = ShaderParam.Dimensions.X;
	Params->Height = ShaderParam.Dimensions.Y;
	Params->DeltaTime = Delta;
	Params->DecayRate = ShaderParam.DecayRate;
	Params->DiffuseRate = ShaderParam.DiffuseRate;
	Params->DiffusedMap = TargetUAV;

	AddCopyTexturePass(GraphBuilder, TargetTexture, SourceTexture);

	FComputeShaderUtils::AddPass(GraphBuilder, RDG_EVENT_NAME("DiffuseLinePass"), ERDGPassFlags::Compute, Shader, Params, FIntVector(ShaderParam.Dimensions.X, ShaderParam.Dimensions.Y, 1));

	AddCopyTexturePass(GraphBuilder, TargetTexture, RenderTargetTexture);

	GraphBuilder.Execute();
});
}
