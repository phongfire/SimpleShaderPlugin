// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Decaying/DecayingComponent.h"
#include "CommonCSType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeDecayingComponent() {}

// ********** Begin Cross Module References ********************************************************
SCENEVIEWEX_API UClass* Z_Construct_UClass_UComputeShaderBase();
SCENEVIEWEX_API UClass* Z_Construct_UClass_UDecayingComponent();
SCENEVIEWEX_API UClass* Z_Construct_UClass_UDecayingComponent_NoRegister();
SCENEVIEWEX_API UScriptStruct* Z_Construct_UScriptStruct_FDecayingLineShaderParam();
UPackage* Z_Construct_UPackage__Script_SceneViewEX();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UDecayingComponent *******************************************************
void UDecayingComponent::StaticRegisterNativesUDecayingComponent()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UDecayingComponent;
UClass* UDecayingComponent::GetPrivateStaticClass()
{
	using TClass = UDecayingComponent;
	if (!Z_Registration_Info_UClass_UDecayingComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("DecayingComponent"),
			Z_Registration_Info_UClass_UDecayingComponent.InnerSingleton,
			StaticRegisterNativesUDecayingComponent,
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
	return Z_Registration_Info_UClass_UDecayingComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UDecayingComponent_NoRegister()
{
	return UDecayingComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDecayingComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "Decaying/DecayingComponent.h" },
		{ "ModuleRelativePath", "Private/Decaying/DecayingComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShaderParam_MetaData[] = {
		{ "Category", "DecayingLineShaderParam" },
		{ "ModuleRelativePath", "Private/Decaying/DecayingComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ShaderParam;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDecayingComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UDecayingComponent_Statics::NewProp_ShaderParam = { "ShaderParam", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDecayingComponent, ShaderParam), Z_Construct_UScriptStruct_FDecayingLineShaderParam, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShaderParam_MetaData), NewProp_ShaderParam_MetaData) }; // 3167562637
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDecayingComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDecayingComponent_Statics::NewProp_ShaderParam,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDecayingComponent_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UDecayingComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UComputeShaderBase,
	(UObject* (*)())Z_Construct_UPackage__Script_SceneViewEX,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDecayingComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDecayingComponent_Statics::ClassParams = {
	&UDecayingComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UDecayingComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UDecayingComponent_Statics::PropPointers),
	0,
	0x00A000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDecayingComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UDecayingComponent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UDecayingComponent()
{
	if (!Z_Registration_Info_UClass_UDecayingComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDecayingComponent.OuterSingleton, Z_Construct_UClass_UDecayingComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDecayingComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UDecayingComponent);
UDecayingComponent::~UDecayingComponent() {}
// ********** End Class UDecayingComponent *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingComponent_h__Script_SceneViewEX_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDecayingComponent, UDecayingComponent::StaticClass, TEXT("UDecayingComponent"), &Z_Registration_Info_UClass_UDecayingComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDecayingComponent), 1631876162U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingComponent_h__Script_SceneViewEX_1592943628(TEXT("/Script/SceneViewEX"),
	Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingComponent_h__Script_SceneViewEX_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Decaying_DecayingComponent_h__Script_SceneViewEX_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
