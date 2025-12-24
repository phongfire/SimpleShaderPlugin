// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Common/ComputeShaderFunctionLibrary.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeComputeShaderFunctionLibrary() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
SCENEVIEWEX_API UClass* Z_Construct_UClass_UComputeShaderFunctionLibrary();
SCENEVIEWEX_API UClass* Z_Construct_UClass_UComputeShaderFunctionLibrary_NoRegister();
UPackage* Z_Construct_UPackage__Script_SceneViewEX();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UComputeShaderFunctionLibrary ********************************************
void UComputeShaderFunctionLibrary::StaticRegisterNativesUComputeShaderFunctionLibrary()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UComputeShaderFunctionLibrary;
UClass* UComputeShaderFunctionLibrary::GetPrivateStaticClass()
{
	using TClass = UComputeShaderFunctionLibrary;
	if (!Z_Registration_Info_UClass_UComputeShaderFunctionLibrary.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ComputeShaderFunctionLibrary"),
			Z_Registration_Info_UClass_UComputeShaderFunctionLibrary.InnerSingleton,
			StaticRegisterNativesUComputeShaderFunctionLibrary,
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
	return Z_Registration_Info_UClass_UComputeShaderFunctionLibrary.InnerSingleton;
}
UClass* Z_Construct_UClass_UComputeShaderFunctionLibrary_NoRegister()
{
	return UComputeShaderFunctionLibrary::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UComputeShaderFunctionLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Common/ComputeShaderFunctionLibrary.h" },
		{ "ModuleRelativePath", "Private/Common/ComputeShaderFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UComputeShaderFunctionLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UComputeShaderFunctionLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_SceneViewEX,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UComputeShaderFunctionLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UComputeShaderFunctionLibrary_Statics::ClassParams = {
	&UComputeShaderFunctionLibrary::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UComputeShaderFunctionLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UComputeShaderFunctionLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UComputeShaderFunctionLibrary()
{
	if (!Z_Registration_Info_UClass_UComputeShaderFunctionLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UComputeShaderFunctionLibrary.OuterSingleton, Z_Construct_UClass_UComputeShaderFunctionLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UComputeShaderFunctionLibrary.OuterSingleton;
}
UComputeShaderFunctionLibrary::UComputeShaderFunctionLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UComputeShaderFunctionLibrary);
UComputeShaderFunctionLibrary::~UComputeShaderFunctionLibrary() {}
// ********** End Class UComputeShaderFunctionLibrary **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderFunctionLibrary_h__Script_SceneViewEX_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UComputeShaderFunctionLibrary, UComputeShaderFunctionLibrary::StaticClass, TEXT("UComputeShaderFunctionLibrary"), &Z_Registration_Info_UClass_UComputeShaderFunctionLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UComputeShaderFunctionLibrary), 1805022872U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderFunctionLibrary_h__Script_SceneViewEX_2048029934(TEXT("/Script/SceneViewEX"),
	Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderFunctionLibrary_h__Script_SceneViewEX_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Common_ComputeShaderFunctionLibrary_h__Script_SceneViewEX_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
