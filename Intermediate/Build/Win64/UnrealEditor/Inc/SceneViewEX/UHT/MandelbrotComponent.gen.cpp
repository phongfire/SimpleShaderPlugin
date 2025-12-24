// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Mandelbrot/MandelbrotComponent.h"
#include "CommonCSType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeMandelbrotComponent() {}

// ********** Begin Cross Module References ********************************************************
SCENEVIEWEX_API UClass* Z_Construct_UClass_UComputeShaderBase();
SCENEVIEWEX_API UClass* Z_Construct_UClass_UMandelbrotComponent();
SCENEVIEWEX_API UClass* Z_Construct_UClass_UMandelbrotComponent_NoRegister();
SCENEVIEWEX_API UScriptStruct* Z_Construct_UScriptStruct_FMandelbrotShaderParam();
UPackage* Z_Construct_UPackage__Script_SceneViewEX();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMandelbrotComponent *****************************************************
void UMandelbrotComponent::StaticRegisterNativesUMandelbrotComponent()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UMandelbrotComponent;
UClass* UMandelbrotComponent::GetPrivateStaticClass()
{
	using TClass = UMandelbrotComponent;
	if (!Z_Registration_Info_UClass_UMandelbrotComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("MandelbrotComponent"),
			Z_Registration_Info_UClass_UMandelbrotComponent.InnerSingleton,
			StaticRegisterNativesUMandelbrotComponent,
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
	return Z_Registration_Info_UClass_UMandelbrotComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UMandelbrotComponent_NoRegister()
{
	return UMandelbrotComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMandelbrotComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "Mandelbrot/MandelbrotComponent.h" },
		{ "ModuleRelativePath", "Private/Mandelbrot/MandelbrotComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShaderParam_MetaData[] = {
		{ "Category", "MandelbrotShaderParam" },
		{ "ModuleRelativePath", "Private/Mandelbrot/MandelbrotComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ShaderParam;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMandelbrotComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMandelbrotComponent_Statics::NewProp_ShaderParam = { "ShaderParam", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMandelbrotComponent, ShaderParam), Z_Construct_UScriptStruct_FMandelbrotShaderParam, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShaderParam_MetaData), NewProp_ShaderParam_MetaData) }; // 3677315225
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMandelbrotComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMandelbrotComponent_Statics::NewProp_ShaderParam,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMandelbrotComponent_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UMandelbrotComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UComputeShaderBase,
	(UObject* (*)())Z_Construct_UPackage__Script_SceneViewEX,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMandelbrotComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMandelbrotComponent_Statics::ClassParams = {
	&UMandelbrotComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMandelbrotComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMandelbrotComponent_Statics::PropPointers),
	0,
	0x00A000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMandelbrotComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UMandelbrotComponent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UMandelbrotComponent()
{
	if (!Z_Registration_Info_UClass_UMandelbrotComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMandelbrotComponent.OuterSingleton, Z_Construct_UClass_UMandelbrotComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMandelbrotComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UMandelbrotComponent);
UMandelbrotComponent::~UMandelbrotComponent() {}
// ********** End Class UMandelbrotComponent *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotComponent_h__Script_SceneViewEX_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMandelbrotComponent, UMandelbrotComponent::StaticClass, TEXT("UMandelbrotComponent"), &Z_Registration_Info_UClass_UMandelbrotComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMandelbrotComponent), 2866581310U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotComponent_h__Script_SceneViewEX_2656828487(TEXT("/Script/SceneViewEX"),
	Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotComponent_h__Script_SceneViewEX_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Code_UE5_Material101_Plugins_SceneViewEX_Source_SceneViewEX_Private_Mandelbrot_MandelbrotComponent_h__Script_SceneViewEX_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
