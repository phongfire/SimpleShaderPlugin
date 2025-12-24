// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CommonCSType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeCommonCSType() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2f();
ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D_NoRegister();
SCENEVIEWEX_API UScriptStruct* Z_Construct_UScriptStruct_FDecayingLineShaderParam();
SCENEVIEWEX_API UScriptStruct* Z_Construct_UScriptStruct_FMandelbrotShaderParam();
UPackage* Z_Construct_UPackage__Script_SceneViewEX();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FMandelbrotShaderParam ********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMandelbrotShaderParam;
class UScriptStruct* FMandelbrotShaderParam::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMandelbrotShaderParam.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMandelbrotShaderParam.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMandelbrotShaderParam, (UObject*)Z_Construct_UPackage__Script_SceneViewEX(), TEXT("MandelbrotShaderParam"));
	}
	return Z_Registration_Info_UScriptStruct_FMandelbrotShaderParam.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Width_MetaData[] = {
		{ "Category", "MandelbrotShaderParam" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Height_MetaData[] = {
		{ "Category", "MandelbrotShaderParam" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Zoom_MetaData[] = {
		{ "Category", "MandelbrotShaderParam" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Center_MetaData[] = {
		{ "Category", "MandelbrotShaderParam" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Iterations_MetaData[] = {
		{ "Category", "MandelbrotShaderParam" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RenderTarget_MetaData[] = {
		{ "Category", "MandelbrotShaderParam" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mode_MetaData[] = {
		{ "Category", "MandelbrotShaderParam" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bDoUpdate_MetaData[] = {
		{ "Category", "MandelbrotShaderParam" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Width;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Height;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Zoom;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Center;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Iterations;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RenderTarget;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Mode;
	static void NewProp_bDoUpdate_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bDoUpdate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMandelbrotShaderParam>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Width = { "Width", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMandelbrotShaderParam, Width), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Width_MetaData), NewProp_Width_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Height = { "Height", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMandelbrotShaderParam, Height), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Height_MetaData), NewProp_Height_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Zoom = { "Zoom", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMandelbrotShaderParam, Zoom), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Zoom_MetaData), NewProp_Zoom_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Center = { "Center", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMandelbrotShaderParam, Center), Z_Construct_UScriptStruct_FVector2f, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Center_MetaData), NewProp_Center_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Iterations = { "Iterations", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMandelbrotShaderParam, Iterations), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Iterations_MetaData), NewProp_Iterations_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_RenderTarget = { "RenderTarget", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMandelbrotShaderParam, RenderTarget), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RenderTarget_MetaData), NewProp_RenderTarget_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Mode = { "Mode", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMandelbrotShaderParam, Mode), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mode_MetaData), NewProp_Mode_MetaData) };
void Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_bDoUpdate_SetBit(void* Obj)
{
	((FMandelbrotShaderParam*)Obj)->bDoUpdate = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_bDoUpdate = { "bDoUpdate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMandelbrotShaderParam), &Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_bDoUpdate_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bDoUpdate_MetaData), NewProp_bDoUpdate_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Width,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Height,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Zoom,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Center,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Iterations,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_RenderTarget,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_Mode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewProp_bDoUpdate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_SceneViewEX,
	nullptr,
	&NewStructOps,
	"MandelbrotShaderParam",
	Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::PropPointers),
	sizeof(FMandelbrotShaderParam),
	alignof(FMandelbrotShaderParam),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMandelbrotShaderParam()
{
	if (!Z_Registration_Info_UScriptStruct_FMandelbrotShaderParam.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMandelbrotShaderParam.InnerSingleton, Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FMandelbrotShaderParam.InnerSingleton;
}
// ********** End ScriptStruct FMandelbrotShaderParam **********************************************

// ********** Begin ScriptStruct FDecayingLineShaderParam ******************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FDecayingLineShaderParam;
class UScriptStruct* FDecayingLineShaderParam::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FDecayingLineShaderParam.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FDecayingLineShaderParam.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDecayingLineShaderParam, (UObject*)Z_Construct_UPackage__Script_SceneViewEX(), TEXT("DecayingLineShaderParam"));
	}
	return Z_Registration_Info_UScriptStruct_FDecayingLineShaderParam.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Position_MetaData[] = {
		{ "Category", "Simulation Settings|Init" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Offset_MetaData[] = {
		{ "Category", "Simulation Settings|Init" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Octaves_MetaData[] = {
		{ "Category", "Simulation Settings|Init" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Dimensions_MetaData[] = {
		{ "Category", "Simulation Settings|Init" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DecayRate_MetaData[] = {
		{ "Category", "Simulation Settings|Runtime" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DiffuseRate_MetaData[] = {
		{ "Category", "Simulation Settings|Runtime" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RenderTarget_MetaData[] = {
		{ "Category", "Simulation Materials" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BufferRenderTarget_MetaData[] = {
		{ "Category", "Simulation Materials" },
		{ "ModuleRelativePath", "Public/CommonCSType.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Position;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Offset;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Octaves;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Dimensions;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DecayRate;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DiffuseRate;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RenderTarget;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BufferRenderTarget;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDecayingLineShaderParam>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_Position = { "Position", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDecayingLineShaderParam, Position), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Position_MetaData), NewProp_Position_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_Offset = { "Offset", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDecayingLineShaderParam, Offset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Offset_MetaData), NewProp_Offset_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_Octaves = { "Octaves", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDecayingLineShaderParam, Octaves), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Octaves_MetaData), NewProp_Octaves_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_Dimensions = { "Dimensions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDecayingLineShaderParam, Dimensions), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Dimensions_MetaData), NewProp_Dimensions_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_DecayRate = { "DecayRate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDecayingLineShaderParam, DecayRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DecayRate_MetaData), NewProp_DecayRate_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_DiffuseRate = { "DiffuseRate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDecayingLineShaderParam, DiffuseRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DiffuseRate_MetaData), NewProp_DiffuseRate_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_RenderTarget = { "RenderTarget", nullptr, (EPropertyFlags)0x0010000002000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDecayingLineShaderParam, RenderTarget), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RenderTarget_MetaData), NewProp_RenderTarget_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_BufferRenderTarget = { "BufferRenderTarget", nullptr, (EPropertyFlags)0x0010000002000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDecayingLineShaderParam, BufferRenderTarget), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BufferRenderTarget_MetaData), NewProp_BufferRenderTarget_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_Position,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_Offset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_Octaves,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_Dimensions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_DecayRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_DiffuseRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_RenderTarget,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewProp_BufferRenderTarget,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_SceneViewEX,
	nullptr,
	&NewStructOps,
	"DecayingLineShaderParam",
	Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::PropPointers),
	sizeof(FDecayingLineShaderParam),
	alignof(FDecayingLineShaderParam),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FDecayingLineShaderParam()
{
	if (!Z_Registration_Info_UScriptStruct_FDecayingLineShaderParam.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FDecayingLineShaderParam.InnerSingleton, Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FDecayingLineShaderParam.InnerSingleton;
}
// ********** End ScriptStruct FDecayingLineShaderParam ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_CommonCSType_h__Script_SceneViewEX_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMandelbrotShaderParam::StaticStruct, Z_Construct_UScriptStruct_FMandelbrotShaderParam_Statics::NewStructOps, TEXT("MandelbrotShaderParam"), &Z_Registration_Info_UScriptStruct_FMandelbrotShaderParam, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMandelbrotShaderParam), 3677315225U) },
		{ FDecayingLineShaderParam::StaticStruct, Z_Construct_UScriptStruct_FDecayingLineShaderParam_Statics::NewStructOps, TEXT("DecayingLineShaderParam"), &Z_Registration_Info_UScriptStruct_FDecayingLineShaderParam, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDecayingLineShaderParam), 3167562637U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_CommonCSType_h__Script_SceneViewEX_2203481053(TEXT("/Script/SceneViewEX"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_CommonCSType_h__Script_SceneViewEX_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_CommonCSType_h__Script_SceneViewEX_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
