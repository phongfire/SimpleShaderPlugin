// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Common/ComputeShaderBase.h"

#ifdef SCENEVIEWEX_ComputeShaderBase_generated_h
#error "ComputeShaderBase.generated.h already included, missing '#pragma once' in ComputeShaderBase.h"
#endif
#define SCENEVIEWEX_ComputeShaderBase_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UComputeShaderBase *******************************************************
SCENEVIEWEX_API UClass* Z_Construct_UClass_UComputeShaderBase_NoRegister();

#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderBase_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUComputeShaderBase(); \
	friend struct Z_Construct_UClass_UComputeShaderBase_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SCENEVIEWEX_API UClass* Z_Construct_UClass_UComputeShaderBase_NoRegister(); \
public: \
	DECLARE_CLASS2(UComputeShaderBase, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SceneViewEX"), Z_Construct_UClass_UComputeShaderBase_NoRegister) \
	DECLARE_SERIALIZER(UComputeShaderBase)


#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderBase_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UComputeShaderBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UComputeShaderBase(UComputeShaderBase&&) = delete; \
	UComputeShaderBase(const UComputeShaderBase&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UComputeShaderBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UComputeShaderBase); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UComputeShaderBase) \
	NO_API virtual ~UComputeShaderBase();


#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderBase_h_10_PROLOG
#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderBase_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderBase_h_13_INCLASS_NO_PURE_DECLS \
	FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderBase_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UComputeShaderBase;

// ********** End Class UComputeShaderBase *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderBase_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
