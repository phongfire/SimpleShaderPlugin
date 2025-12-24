// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Decaying/DecayingActor.h"

#ifdef SCENEVIEWEX_DecayingActor_generated_h
#error "DecayingActor.generated.h already included, missing '#pragma once' in DecayingActor.h"
#endif
#define SCENEVIEWEX_DecayingActor_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UDecayingComponent;

// ********** Begin Class ADecayingActor ***********************************************************
#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetShaderComponent);


SCENEVIEWEX_API UClass* Z_Construct_UClass_ADecayingActor_NoRegister();

#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesADecayingActor(); \
	friend struct Z_Construct_UClass_ADecayingActor_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SCENEVIEWEX_API UClass* Z_Construct_UClass_ADecayingActor_NoRegister(); \
public: \
	DECLARE_CLASS2(ADecayingActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SceneViewEX"), Z_Construct_UClass_ADecayingActor_NoRegister) \
	DECLARE_SERIALIZER(ADecayingActor)


#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h_11_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ADecayingActor(ADecayingActor&&) = delete; \
	ADecayingActor(const ADecayingActor&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ADecayingActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ADecayingActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ADecayingActor) \
	NO_API virtual ~ADecayingActor();


#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h_8_PROLOG
#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h_11_INCLASS_NO_PURE_DECLS \
	FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ADecayingActor;

// ********** End Class ADecayingActor *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
