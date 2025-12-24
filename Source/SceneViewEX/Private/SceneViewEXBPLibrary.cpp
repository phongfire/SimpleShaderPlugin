// Copyright Epic Games, Inc. All Rights Reserved.
#pragma once
#include "SceneViewEXBPLibrary.h"
#include "SceneViewExtension.h"

#include "SceneViewEX.h"
#include "SceneViewExCore.h"
#include "GenerateNoiseCore.h"

TSharedPtr<FTestSceneViewExtension, ESPMode::ThreadSafe> TestSceneViewExtension;
TSharedPtr<FNoiseGenSceneViewExtension, ESPMode::ThreadSafe> NoiseGenSceneViewExtension;

USceneViewEXBPLibrary::USceneViewEXBPLibrary(const FObjectInitializer& ObjectInitializer)
: Super(ObjectInitializer)
{

}

float USceneViewEXBPLibrary::SceneViewEXSampleFunction(float Param)
{
	return -1;
}

void USceneViewEXBPLibrary::CreateSceneVIewExtension()
{
	TestSceneViewExtension = FSceneViewExtensions::NewExtension<FTestSceneViewExtension>();
}

void USceneViewEXBPLibrary::DestroySceneViewExtension()
{
	{
		TestSceneViewExtension->IsActiveThisFrameFunctions.Empty();

		FSceneViewExtensionIsActiveFunctor IsActiveFunctor;

		IsActiveFunctor.IsActiveFunction = [](const ISceneViewExtension* SceneViewExtension, const FSceneViewExtensionContext& Context)
		{
			return TOptional<bool>(false);
		};

		TestSceneViewExtension->IsActiveThisFrameFunctions.Add(IsActiveFunctor);
	}

	TestSceneViewExtension.Reset();

	TestSceneViewExtension = nullptr;
}

void USceneViewEXBPLibrary::CreateNoise()
{
	NoiseGenSceneViewExtension = FSceneViewExtensions::NewExtension<FNoiseGenSceneViewExtension>();
}

void USceneViewEXBPLibrary::DestroyNoise()
{
	{
		NoiseGenSceneViewExtension->IsActiveThisFrameFunctions.Empty();

		FSceneViewExtensionIsActiveFunctor IsActiveFunctor;

		IsActiveFunctor.IsActiveFunction = [](const ISceneViewExtension* SceneViewExtension, const FSceneViewExtensionContext& Context)
		{
			return TOptional<bool>(false);
		};

		NoiseGenSceneViewExtension->IsActiveThisFrameFunctions.Add(IsActiveFunctor);
	}

	NoiseGenSceneViewExtension.Reset();

	NoiseGenSceneViewExtension = nullptr;
}

