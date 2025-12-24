// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Mandelbrot/MandelbrotActor.h"

#ifdef SCENEVIEWEX_MandelbrotActor_generated_h
#error "MandelbrotActor.generated.h already included, missing '#pragma once' in MandelbrotActor.h"
#endif
#define SCENEVIEWEX_MandelbrotActor_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UMandelbrotComponent;

// ********** Begin Class AMandelbrotActor *********************************************************
#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotActor_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetShaderComponent);


SCENEVIEWEX_API UClass* Z_Construct_UClass_AMandelbrotActor_NoRegister();

#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotActor_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAMandelbrotActor(); \
	friend struct Z_Construct_UClass_AMandelbrotActor_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SCENEVIEWEX_API UClass* Z_Construct_UClass_AMandelbrotActor_NoRegister(); \
public: \
	DECLARE_CLASS2(AMandelbrotActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SceneViewEX"), Z_Construct_UClass_AMandelbrotActor_NoRegister) \
	DECLARE_SERIALIZER(AMandelbrotActor)


#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotActor_h_11_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AMandelbrotActor(AMandelbrotActor&&) = delete; \
	AMandelbrotActor(const AMandelbrotActor&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AMandelbrotActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AMandelbrotActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AMandelbrotActor) \
	NO_API virtual ~AMandelbrotActor();


#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotActor_h_8_PROLOG
#define FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotActor_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotActor_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotActor_h_11_INCLASS_NO_PURE_DECLS \
	FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotActor_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AMandelbrotActor;

// ********** End Class AMandelbrotActor ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotActor_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
