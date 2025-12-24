// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GenVoronoiAsyncBPCore.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeGenVoronoiAsyncBPCore() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintAsyncActionBase();
ENGINE_API UClass* Z_Construct_UClass_UTexture2D_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D_NoRegister();
SCENEVIEWEX_API UClass* Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution();
SCENEVIEWEX_API UClass* Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution_NoRegister();
UPackage* Z_Construct_UPackage__Script_SceneViewEX();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UVoronoiBPLibrary_AsyncExecution Function ExecuteMaterialRTComputeShader *
struct Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics
{
	struct VoronoiBPLibrary_AsyncExecution_eventExecuteMaterialRTComputeShader_Parms
	{
		UObject* WorldContextObject;
		UTextureRenderTarget2D* InRT;
		UTexture2D* InputTexture;
		float Seed;
		UVoronoiBPLibrary_AsyncExecution* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintInternalUseOnly", "true" },
		{ "Category", "ComputeShader" },
		{ "ModuleRelativePath", "Public/GenVoronoiAsyncBPCore.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InRT;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputTexture;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Seed;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(VoronoiBPLibrary_AsyncExecution_eventExecuteMaterialRTComputeShader_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::NewProp_InRT = { "InRT", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(VoronoiBPLibrary_AsyncExecution_eventExecuteMaterialRTComputeShader_Parms, InRT), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::NewProp_InputTexture = { "InputTexture", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(VoronoiBPLibrary_AsyncExecution_eventExecuteMaterialRTComputeShader_Parms, InputTexture), Z_Construct_UClass_UTexture2D_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::NewProp_Seed = { "Seed", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(VoronoiBPLibrary_AsyncExecution_eventExecuteMaterialRTComputeShader_Parms, Seed), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(VoronoiBPLibrary_AsyncExecution_eventExecuteMaterialRTComputeShader_Parms, ReturnValue), Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::NewProp_InRT,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::NewProp_InputTexture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::NewProp_Seed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution, nullptr, "ExecuteMaterialRTComputeShader", Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::PropPointers), sizeof(Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::VoronoiBPLibrary_AsyncExecution_eventExecuteMaterialRTComputeShader_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::Function_MetaDataParams), Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::VoronoiBPLibrary_AsyncExecution_eventExecuteMaterialRTComputeShader_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UVoronoiBPLibrary_AsyncExecution::execExecuteMaterialRTComputeShader)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_InRT);
	P_GET_OBJECT(UTexture2D,Z_Param_InputTexture);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Seed);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UVoronoiBPLibrary_AsyncExecution**)Z_Param__Result=UVoronoiBPLibrary_AsyncExecution::ExecuteMaterialRTComputeShader(Z_Param_WorldContextObject,Z_Param_InRT,Z_Param_InputTexture,Z_Param_Seed);
	P_NATIVE_END;
}
// ********** End Class UVoronoiBPLibrary_AsyncExecution Function ExecuteMaterialRTComputeShader ***

// ********** Begin Class UVoronoiBPLibrary_AsyncExecution *****************************************
void UVoronoiBPLibrary_AsyncExecution::StaticRegisterNativesUVoronoiBPLibrary_AsyncExecution()
{
	UClass* Class = UVoronoiBPLibrary_AsyncExecution::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ExecuteMaterialRTComputeShader", &UVoronoiBPLibrary_AsyncExecution::execExecuteMaterialRTComputeShader },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UVoronoiBPLibrary_AsyncExecution;
UClass* UVoronoiBPLibrary_AsyncExecution::GetPrivateStaticClass()
{
	using TClass = UVoronoiBPLibrary_AsyncExecution;
	if (!Z_Registration_Info_UClass_UVoronoiBPLibrary_AsyncExecution.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("VoronoiBPLibrary_AsyncExecution"),
			Z_Registration_Info_UClass_UVoronoiBPLibrary_AsyncExecution.InnerSingleton,
			StaticRegisterNativesUVoronoiBPLibrary_AsyncExecution,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UVoronoiBPLibrary_AsyncExecution.InnerSingleton;
}
UClass* Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution_NoRegister()
{
	return UVoronoiBPLibrary_AsyncExecution::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "GenVoronoiAsyncBPCore.h" },
		{ "ModuleRelativePath", "Public/GenVoronoiAsyncBPCore.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UVoronoiBPLibrary_AsyncExecution_ExecuteMaterialRTComputeShader, "ExecuteMaterialRTComputeShader" }, // 3595811774
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UVoronoiBPLibrary_AsyncExecution>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintAsyncActionBase,
	(UObject* (*)())Z_Construct_UPackage__Script_SceneViewEX,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution_Statics::ClassParams = {
	&UVoronoiBPLibrary_AsyncExecution::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution_Statics::Class_MetaDataParams), Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution()
{
	if (!Z_Registration_Info_UClass_UVoronoiBPLibrary_AsyncExecution.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UVoronoiBPLibrary_AsyncExecution.OuterSingleton, Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UVoronoiBPLibrary_AsyncExecution.OuterSingleton;
}
UVoronoiBPLibrary_AsyncExecution::UVoronoiBPLibrary_AsyncExecution(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UVoronoiBPLibrary_AsyncExecution);
UVoronoiBPLibrary_AsyncExecution::~UVoronoiBPLibrary_AsyncExecution() {}
// ********** End Class UVoronoiBPLibrary_AsyncExecution *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_GenVoronoiAsyncBPCore_h__Script_SceneViewEX_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UVoronoiBPLibrary_AsyncExecution, UVoronoiBPLibrary_AsyncExecution::StaticClass, TEXT("UVoronoiBPLibrary_AsyncExecution"), &Z_Registration_Info_UClass_UVoronoiBPLibrary_AsyncExecution, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UVoronoiBPLibrary_AsyncExecution), 3464850953U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_GenVoronoiAsyncBPCore_h__Script_SceneViewEX_670440024(TEXT("/Script/SceneViewEX"),
	Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_GenVoronoiAsyncBPCore_h__Script_SceneViewEX_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_GenVoronoiAsyncBPCore_h__Script_SceneViewEX_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
