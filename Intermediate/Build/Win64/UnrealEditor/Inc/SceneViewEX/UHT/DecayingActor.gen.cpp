// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Decaying/DecayingActor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeDecayingActor() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
SCENEVIEWEX_API UClass* Z_Construct_UClass_ADecayingActor();
SCENEVIEWEX_API UClass* Z_Construct_UClass_ADecayingActor_NoRegister();
SCENEVIEWEX_API UClass* Z_Construct_UClass_UDecayingComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_SceneViewEX();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ADecayingActor Function GetShaderComponent *******************************
struct Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics
{
	struct DecayingActor_eventGetShaderComponent_Parms
	{
		UDecayingComponent* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SimpleLuaScriptTesting" },
		{ "ModuleRelativePath", "Private/Decaying/DecayingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DecayingActor_eventGetShaderComponent_Parms, ReturnValue), Z_Construct_UClass_UDecayingComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ADecayingActor, nullptr, "GetShaderComponent", Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::DecayingActor_eventGetShaderComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::DecayingActor_eventGetShaderComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ADecayingActor_GetShaderComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ADecayingActor_GetShaderComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ADecayingActor::execGetShaderComponent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UDecayingComponent**)Z_Param__Result=P_THIS->GetShaderComponent();
	P_NATIVE_END;
}
// ********** End Class ADecayingActor Function GetShaderComponent *********************************

// ********** Begin Class ADecayingActor ***********************************************************
void ADecayingActor::StaticRegisterNativesADecayingActor()
{
	UClass* Class = ADecayingActor::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetShaderComponent", &ADecayingActor::execGetShaderComponent },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ADecayingActor;
UClass* ADecayingActor::GetPrivateStaticClass()
{
	using TClass = ADecayingActor;
	if (!Z_Registration_Info_UClass_ADecayingActor.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("DecayingActor"),
			Z_Registration_Info_UClass_ADecayingActor.InnerSingleton,
			StaticRegisterNativesADecayingActor,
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
	return Z_Registration_Info_UClass_ADecayingActor.InnerSingleton;
}
UClass* Z_Construct_UClass_ADecayingActor_NoRegister()
{
	return ADecayingActor::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ADecayingActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Decaying/DecayingActor.h" },
		{ "ModuleRelativePath", "Private/Decaying/DecayingActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShaderComponent_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/Decaying/DecayingActor.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ShaderComponent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ADecayingActor_GetShaderComponent, "GetShaderComponent" }, // 529426578
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ADecayingActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADecayingActor_Statics::NewProp_ShaderComponent = { "ShaderComponent", nullptr, (EPropertyFlags)0x0010000000080009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADecayingActor, ShaderComponent), Z_Construct_UClass_UDecayingComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShaderComponent_MetaData), NewProp_ShaderComponent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ADecayingActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADecayingActor_Statics::NewProp_ShaderComponent,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADecayingActor_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ADecayingActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_SceneViewEX,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADecayingActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ADecayingActor_Statics::ClassParams = {
	&ADecayingActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ADecayingActor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ADecayingActor_Statics::PropPointers),
	0,
	0x008001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ADecayingActor_Statics::Class_MetaDataParams), Z_Construct_UClass_ADecayingActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ADecayingActor()
{
	if (!Z_Registration_Info_UClass_ADecayingActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ADecayingActor.OuterSingleton, Z_Construct_UClass_ADecayingActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ADecayingActor.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ADecayingActor);
ADecayingActor::~ADecayingActor() {}
// ********** End Class ADecayingActor *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h__Script_SceneViewEX_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ADecayingActor, ADecayingActor::StaticClass, TEXT("ADecayingActor"), &Z_Registration_Info_UClass_ADecayingActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ADecayingActor), 3358243651U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h__Script_SceneViewEX_1784716762(TEXT("/Script/SceneViewEX"),
	Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h__Script_SceneViewEX_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingActor_h__Script_SceneViewEX_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
