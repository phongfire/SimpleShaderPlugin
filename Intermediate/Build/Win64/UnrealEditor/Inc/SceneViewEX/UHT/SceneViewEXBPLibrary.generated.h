// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SceneViewEXBPLibrary.h"

#ifdef SCENEVIEWEX_SceneViewEXBPLibrary_generated_h
#error "SceneViewEXBPLibrary.generated.h already included, missing '#pragma once' in SceneViewEXBPLibrary.h"
#endif
#define SCENEVIEWEX_SceneViewEXBPLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class USceneViewEXBPLibrary ****************************************************
#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXBPLibrary_h_28_RPC_WRAPPERS \
	DECLARE_FUNCTION(execDestroyNoise); \
	DECLARE_FUNCTION(execCreateNoise); \
	DECLARE_FUNCTION(execDestroySceneViewExtension); \
	DECLARE_FUNCTION(execCreateSceneVIewExtension); \
	DECLARE_FUNCTION(execSceneViewEXSampleFunction);


SCENEVIEWEX_API UClass* Z_Construct_UClass_USceneViewEXBPLibrary_NoRegister();

#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXBPLibrary_h_28_INCLASS \
private: \
	static void StaticRegisterNativesUSceneViewEXBPLibrary(); \
	friend struct Z_Construct_UClass_USceneViewEXBPLibrary_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SCENEVIEWEX_API UClass* Z_Construct_UClass_USceneViewEXBPLibrary_NoRegister(); \
public: \
	DECLARE_CLASS2(USceneViewEXBPLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SceneViewEX"), Z_Construct_UClass_USceneViewEXBPLibrary_NoRegister) \
	DECLARE_SERIALIZER(USceneViewEXBPLibrary)


#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXBPLibrary_h_28_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USceneViewEXBPLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USceneViewEXBPLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USceneViewEXBPLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USceneViewEXBPLibrary); \
	/** Deleted move- and copy-constructors, should never be used */ \
	USceneViewEXBPLibrary(USceneViewEXBPLibrary&&) = delete; \
	USceneViewEXBPLibrary(const USceneViewEXBPLibrary&) = delete; \
	NO_API virtual ~USceneViewEXBPLibrary();


#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXBPLibrary_h_25_PROLOG
#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXBPLibrary_h_28_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXBPLibrary_h_28_RPC_WRAPPERS \
	FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXBPLibrary_h_28_INCLASS \
	FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXBPLibrary_h_28_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USceneViewEXBPLibrary;

// ********** End Class USceneViewEXBPLibrary ******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXBPLibrary_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
