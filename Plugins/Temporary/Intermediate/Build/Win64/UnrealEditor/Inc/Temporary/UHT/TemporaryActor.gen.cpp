// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TemporaryActor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTemporaryActor() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
TEMPORARY_API UClass* Z_Construct_UClass_ATemporaryActor();
TEMPORARY_API UClass* Z_Construct_UClass_ATemporaryActor_NoRegister();
UPackage* Z_Construct_UPackage__Script_Temporary();
// End Cross Module References

// Begin Class ATemporaryActor
void ATemporaryActor::StaticRegisterNativesATemporaryActor()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATemporaryActor);
UClass* Z_Construct_UClass_ATemporaryActor_NoRegister()
{
	return ATemporaryActor::StaticClass();
}
struct Z_Construct_UClass_ATemporaryActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "TemporaryActor.h" },
		{ "ModuleRelativePath", "TemporaryActor.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATemporaryActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATemporaryActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Temporary,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATemporaryActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATemporaryActor_Statics::ClassParams = {
	&ATemporaryActor::StaticClass,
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
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATemporaryActor_Statics::Class_MetaDataParams), Z_Construct_UClass_ATemporaryActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATemporaryActor()
{
	if (!Z_Registration_Info_UClass_ATemporaryActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATemporaryActor.OuterSingleton, Z_Construct_UClass_ATemporaryActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATemporaryActor.OuterSingleton;
}
template<> TEMPORARY_API UClass* StaticClass<ATemporaryActor>()
{
	return ATemporaryActor::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATemporaryActor);
ATemporaryActor::~ATemporaryActor() {}
// End Class ATemporaryActor

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_USER_Documents_Unreal_Projects_ModuleAndPlugin_Plugins_Temporary_Source_TemporaryActor_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATemporaryActor, ATemporaryActor::StaticClass, TEXT("ATemporaryActor"), &Z_Registration_Info_UClass_ATemporaryActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATemporaryActor), 3552649093U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_USER_Documents_Unreal_Projects_ModuleAndPlugin_Plugins_Temporary_Source_TemporaryActor_h_908684021(TEXT("/Script/Temporary"),
	Z_CompiledInDeferFile_FID_Users_USER_Documents_Unreal_Projects_ModuleAndPlugin_Plugins_Temporary_Source_TemporaryActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_USER_Documents_Unreal_Projects_ModuleAndPlugin_Plugins_Temporary_Source_TemporaryActor_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
