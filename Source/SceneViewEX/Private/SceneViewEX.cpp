// Copyright Epic Games, Inc. All Rights Reserved.

#include "SceneViewEX.h"
#include "Interfaces/IPluginManager.h"


#define LOCTEXT_NAMESPACE "FSceneViewEXModule"

void FSceneViewEXModule::StartupModule()
{
	// This code will execute after your module is loaded into memory; the exact timing is specified in the .uplugin file per-module
	FString PluginShaderDir = FPaths::Combine(IPluginManager::Get().FindPlugin(TEXT("SceneViewEX"))->GetBaseDir(),TEXT("Shaders"));
	AddShaderSourceDirectoryMapping(TEXT("/Plugins/SceneViewEX"),PluginShaderDir);
}

void FSceneViewEXModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.
	
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FSceneViewEXModule, SceneViewEX)