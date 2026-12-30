// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "WcBoneHitWorldSubsystem.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeWcBoneHitWorldSubsystem() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UWorldSubsystem(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_ProceduralBoneHit(ETypeConstructPhase);
PROCEDURALBONEHIT_API UClass* Z_Construct_UClass_UWcBoneHitWorldSubsystem(ETypeConstructPhase);
PROCEDURALBONEHIT_API UClass* Z_Construct_UClass_UWcBoneHitWorldSubsystem(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UWcBoneHitWorldSubsystem *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UWcBoneHitWorldSubsystem_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/** \xe6\xaf\x8f\xe4\xb8\xaa\xe4\xb8\x96\xe7\x95\x8c\xe4\xb8\x80\xe4\xb8\xaa\xe5\xbc\xb1\xe5\xbc\x95\xe7\x94\xa8\xe8\xa1\xa8\xe3\x80\x82\xe5\x8a\xa8\xe7\x94\xbb\xe7\xba\xbf\xe7\xa8\x8b\xe5\x8f\xaa\xe8\xaf\xbb\xe5\xbf\xab\xe7\x85\xa7\xef\xbc\x8c\xe7\xbb\x9d\xe4\xb8\x8d\xe8\xae\xbf\xe9\x97\xae\xe6\xb3\xa8\xe5\x86\x8c\xe8\xa1\xa8\xe3\x80\x82 */" },
		{ "IncludePath", "WcBoneHitWorldSubsystem.h" },
		{ "ModuleRelativePath", "Public/WcBoneHitWorldSubsystem.h" },
		{ "ToolTip", "\xe6\xaf\x8f\xe4\xb8\xaa\xe4\xb8\x96\xe7\x95\x8c\xe4\xb8\x80\xe4\xb8\xaa\xe5\xbc\xb1\xe5\xbc\x95\xe7\x94\xa8\xe8\xa1\xa8\xe3\x80\x82\xe5\x8a\xa8\xe7\x94\xbb\xe7\xba\xbf\xe7\xa8\x8b\xe5\x8f\xaa\xe8\xaf\xbb\xe5\xbf\xab\xe7\x85\xa7\xef\xbc\x8c\xe7\xbb\x9d\xe4\xb8\x8d\xe8\xae\xbf\xe9\x97\xae\xe6\xb3\xa8\xe5\x86\x8c\xe8\xa1\xa8\xe3\x80\x82" },
	};
#endif // WITH_METADATA

// ********** Begin Class UWcBoneHitWorldSubsystem constinit property declarations *****************
// ********** End Class UWcBoneHitWorldSubsystem constinit property declarations *******************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWcBoneHitWorldSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UWorldSubsystem,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ProceduralBoneHit,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UWcBoneHitWorldSubsystem,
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
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UWcBoneHitWorldSubsystem;
UClass* Z_Construct_UClass_UWcBoneHitWorldSubsystem(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UWcBoneHitWorldSubsystem;
		if (!Z_Registration_Info_UClass_UWcBoneHitWorldSubsystem.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("WcBoneHitWorldSubsystem"),
				Z_Registration_Info_UClass_UWcBoneHitWorldSubsystem.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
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
		return Z_Registration_Info_UClass_UWcBoneHitWorldSubsystem.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UWcBoneHitWorldSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWcBoneHitWorldSubsystem.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UWcBoneHitWorldSubsystem.OuterSingleton;
}
#undef UHT_STATICS
UWcBoneHitWorldSubsystem::UWcBoneHitWorldSubsystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UWcBoneHitWorldSubsystem);
UWcBoneHitWorldSubsystem::~UWcBoneHitWorldSubsystem() {}
// ********** End Class UWcBoneHitWorldSubsystem ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Unreal_Projects_BoneHitPluginDemo_BuildArtifacts_ProceduralBoneHit_HostProject_Plugins_ProceduralBoneHit_Source_ProceduralBoneHit_Public_WcBoneHitWorldSubsystem_h__Script_ProceduralBoneHit_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWcBoneHitWorldSubsystem, TEXT("UWcBoneHitWorldSubsystem"), &Z_Registration_Info_UClass_UWcBoneHitWorldSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWcBoneHitWorldSubsystem), 4195405601U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_BoneHitPluginDemo_BuildArtifacts_ProceduralBoneHit_HostProject_Plugins_ProceduralBoneHit_Source_ProceduralBoneHit_Public_WcBoneHitWorldSubsystem_h__Script_ProceduralBoneHit_9615e871f6c6c1dc05e8230442d716e69693a2c0{
	TEXT("/Script/ProceduralBoneHit"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
