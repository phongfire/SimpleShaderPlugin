// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Common/ComputeShaderBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeComputeShaderBase() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
SCENEVIEWEX_API UClass* Z_Construct_UClass_UComputeShaderBase();
SCENEVIEWEX_API UClass* Z_Construct_UClass_UComputeShaderBase_NoRegister();
UPackage* Z_Construct_UPackage__Script_SceneViewEX();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UComputeShaderBase *******************************************************
void UComputeShaderBase::StaticRegisterNativesUComputeShaderBase()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UComputeShaderBase;
UClass* UComputeShaderBase::GetPrivateStaticClass()
{
	using TClass = UComputeShaderBase;
	if (!Z_Registration_Info_UClass_UComputeShaderBase.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ComputeShaderBase"),
			Z_Registration_Info_UClass_UComputeShaderBase.InnerSingleton,
			StaticRegisterNativesUComputeShaderBase,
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
	return Z_Registration_Info_UClass_UComputeShaderBase.InnerSingleton;
}
UClass* Z_Construct_UClass_UComputeShaderBase_NoRegister()
{
	return UComputeShaderBase::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UComputeShaderBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "Common/ComputeShaderBase.h" },
		{ "ModuleRelativePath", "Private/Common/ComputeShaderBase.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UComputeShaderBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UComputeShaderBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_SceneViewEX,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UComputeShaderBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UComputeShaderBase_Statics::ClassParams = {
	&UComputeShaderBase::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00A000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UComputeShaderBase_Statics::Class_MetaDataParams), Z_Construct_UClass_UComputeShaderBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UComputeShaderBase()
{
	if (!Z_Registration_Info_UClass_UComputeShaderBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UComputeShaderBase.OuterSingleton, Z_Construct_UClass_UComputeShaderBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UComputeShaderBase.OuterSingleton;
}
UComputeShaderBase::UComputeShaderBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UComputeShaderBase);
UComputeShaderBase::~UComputeShaderBase() {}
// ********** End Class UComputeShaderBase *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderBase_h__Script_SceneViewEX_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UComputeShaderBase, UComputeShaderBase::StaticClass, TEXT("UComputeShaderBase"), &Z_Registration_Info_UClass_UComputeShaderBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UComputeShaderBase), 3125534075U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderBase_h__Script_SceneViewEX_3224979015(TEXT("/Script/SceneViewEX"),
	Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderBase_h__Script_SceneViewEX_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderBase_h__Script_SceneViewEX_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
