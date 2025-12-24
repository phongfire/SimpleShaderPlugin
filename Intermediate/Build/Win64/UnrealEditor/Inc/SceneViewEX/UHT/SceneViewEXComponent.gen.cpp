// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SceneViewEXComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSceneViewEXComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
SCENEVIEWEX_API UClass* Z_Construct_UClass_USceneViewEXComponent();
SCENEVIEWEX_API UClass* Z_Construct_UClass_USceneViewEXComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_SceneViewEX();
// ********** End Cross Module References **********************************************************

// ********** Begin Class USceneViewEXComponent ****************************************************
void USceneViewEXComponent::StaticRegisterNativesUSceneViewEXComponent()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_USceneViewEXComponent;
UClass* USceneViewEXComponent::GetPrivateStaticClass()
{
	using TClass = USceneViewEXComponent;
	if (!Z_Registration_Info_UClass_USceneViewEXComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SceneViewEXComponent"),
			Z_Registration_Info_UClass_USceneViewEXComponent.InnerSingleton,
			StaticRegisterNativesUSceneViewEXComponent,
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
	return Z_Registration_Info_UClass_USceneViewEXComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_USceneViewEXComponent_NoRegister()
{
	return USceneViewEXComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USceneViewEXComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "SceneViewEXComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/SceneViewEXComponent.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USceneViewEXComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_USceneViewEXComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_SceneViewEX,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USceneViewEXComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USceneViewEXComponent_Statics::ClassParams = {
	&USceneViewEXComponent::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USceneViewEXComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_USceneViewEXComponent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USceneViewEXComponent()
{
	if (!Z_Registration_Info_UClass_USceneViewEXComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USceneViewEXComponent.OuterSingleton, Z_Construct_UClass_USceneViewEXComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USceneViewEXComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(USceneViewEXComponent);
USceneViewEXComponent::~USceneViewEXComponent() {}
// ********** End Class USceneViewEXComponent ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXComponent_h__Script_SceneViewEX_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USceneViewEXComponent, USceneViewEXComponent::StaticClass, TEXT("USceneViewEXComponent"), &Z_Registration_Info_UClass_USceneViewEXComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USceneViewEXComponent), 2628911335U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXComponent_h__Script_SceneViewEX_481162736(TEXT("/Script/SceneViewEX"),
	Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXComponent_h__Script_SceneViewEX_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Public_SceneViewEXComponent_h__Script_SceneViewEX_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
