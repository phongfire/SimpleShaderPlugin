#pragma once
#include "MandelbrotComponent.h"
#include "Kismet/KismetRenderingLibrary.h"
#include "RenderGraphUtils.h"
#include "Kismet/KismetMathLibrary.h"

#include "Common/ShaderCompute.h"
#include "Common/ComputeShaderFunctionLibrary.h"

UMandelbrotComponent::UMandelbrotComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
}

void UMandelbrotComponent::BeginPlay()
{
	Super::BeginPlay();

	ClearShader();
}

void UMandelbrotComponent::TickComponent(
	float DeltaTime,
	ELevelTick TickType,
	FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	if (ShaderParam.bDoUpdate)
	{
		UpdateShader();
	}
}

void UMandelbrotComponent::ClearShader()
{
	Super::ClearShader();

	UComputeShaderFunctionLibrary::ClearShader(
		ShaderParam.ComputeShaderOutput,
		ShaderParam.RenderTarget,
		ShaderParam.Width,
		ShaderParam.Height);
}

void UMandelbrotComponent::InitShader()
{
	Super::InitShader();

	ShaderParam.RenderTarget = UKismetRenderingLibrary::CreateRenderTarget2D(
		GetWorld(),
		ShaderParam.Width,
		ShaderParam.Height,
		RTF_RGBA8);
	ShaderParam.RenderTarget->LODGroup = TEXTUREGROUP_EffectsNotFiltered;

	UpdateShader();
}

void UMandelbrotComponent::UpdateShader()
{
	Super::UpdateShader();

	ShaderParam.ZoomLevel = 1.f / FMath::Pow(ShaderParam.Zoom,ShaderParam.Zoom);

	ENQUEUE_RENDER_COMMAND(FComputeShaderRunner)(
		[&](FRHICommandListImmediate& RHICommands)
		{
			CheckRenderBuffers(RHICommands);

			FRDGBuilder GraphBuilder(RHICommands, RDG_EVENT_NAME("Mandelbrot"));

			const TShaderMapRef<FMandelbrotShaderDeclaration> CS(GetGlobalShaderMap(GMaxRHIFeatureLevel));

			const FRDGTextureRef TargetTexture = GraphBuilder.RegisterExternalTexture(ShaderParam.ComputeShaderOutput);
			const FRDGTextureRef RenderTargetTexture = GraphBuilder.RegisterExternalTexture(
				CreateRenderTarget(ShaderParam.RenderTarget->GetRenderTargetResource()->TextureRHI, TEXT("MandelbrotRenderTarget")));

			FRDGTextureUAV* TargetUAV = GraphBuilder.CreateUAV(TargetTexture, ERDGUnorderedAccessViewFlags::SkipBarrier);

			FMandelbrotShaderDeclaration::FParameters* Params = GraphBuilder.AllocParameters<FMandelbrotShaderDeclaration::FParameters>();
			Params->TrailMap = TargetUAV;
			Params->Width = ShaderParam.Width;
			Params->Height = ShaderParam.Height;
			Params->Center = ShaderParam.Center;
			Params->Zoom = ShaderParam.ZoomLevel;
			Params->Iterations = ShaderParam.Iterations;
			Params->Mode = ShaderParam.Mode;

			FComputeShaderUtils::AddPass(
				GraphBuilder,
				RDG_EVENT_NAME("MandelbrotPass"),
				ERDGPassFlags::Compute,
				CS,
				Params,
				FIntVector(ShaderParam.Width, ShaderParam.Height, 1));

			AddCopyTexturePass(GraphBuilder,TargetTexture, RenderTargetTexture);
			GraphBuilder.Execute();
		});
}

void UMandelbrotComponent::EnqueueUpdate()
{
	Super::EnqueueUpdate();

	ShaderParam.bDoUpdate = true;
}

void UMandelbrotComponent::CheckRenderBuffers(FRHICommandListImmediate& RHICommands)
{
	Super::CheckRenderBuffers(RHICommands);

	if (!ShaderParam.ComputeShaderOutput.IsValid())
	{
		FRandomStream rng;

		FPooledRenderTargetDesc ComputeShaderOutputDesc(
			FPooledRenderTargetDesc::Create2DDesc(FIntPoint(ShaderParam.RenderTarget->SizeX, ShaderParam.RenderTarget->SizeY),
				ShaderParam.RenderTarget->GetRenderTargetResource()->TextureRHI->GetFormat(),
				FClearValueBinding::None,
				TexCreate_None,
				TexCreate_ShaderResource | TexCreate_UAV,
				true));

		ComputeShaderOutputDesc.DebugName = *FString("MandelbrotCS_Output_RenderTarget").Append(FString::SanitizeFloat(rng.FRand()));

		GRenderTargetPool.FindFreeElement(
			RHICommands,
			ComputeShaderOutputDesc,
			ShaderParam.ComputeShaderOutput,
			TEXT("MandelbrotCS_Output_RenderTarget"));
	}
}
