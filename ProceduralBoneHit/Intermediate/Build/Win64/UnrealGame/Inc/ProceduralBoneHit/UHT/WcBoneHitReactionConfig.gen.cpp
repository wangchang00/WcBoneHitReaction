// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "WcBoneHitReactionConfig.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeWcBoneHitReactionConfig() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UDataAsset(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UAnimSequence(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USkeletalMesh(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_ProceduralBoneHit(ETypeConstructPhase);
PROCEDURALBONEHIT_API UScriptStruct* Z_Construct_UScriptStruct_FWcBoneHitInheritance(ETypeConstructPhase);
PROCEDURALBONEHIT_API UScriptStruct* Z_Construct_UScriptStruct_FWcBoneHitLink(ETypeConstructPhase);
PROCEDURALBONEHIT_API UClass* Z_Construct_UClass_UWcBoneHitReactionConfig(ETypeConstructPhase);
PROCEDURALBONEHIT_API UScriptStruct* Z_Construct_UScriptStruct_FWcBoneHitRegion(ETypeConstructPhase);
PROCEDURALBONEHIT_API UClass* Z_Construct_UClass_UWcBoneHitReactionConfig(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FWcBoneHitLink ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FWcBoneHitLink_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FWcBoneHitLink>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FWcBoneHitLink); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "\xe5\x8f\x97\xe5\xbd\xb1\xe5\x93\x8d\xe9\xaa\xa8\xe9\xaa\xbc" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bone_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "DisplayName", "\xe9\xaa\xa8\xe9\xaa\xbc" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Weight_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "ClampMax", "1" },
		{ "ClampMin", "0" },
		{ "Comment", "/** \xe8\xbf\x99\xe4\xb8\x80\xe8\x8a\x82\xe7\x9a\x84\xe5\xb1\x80\xe9\x83\xa8\xe6\x97\x8b\xe8\xbd\xac\xe8\xb4\xa1\xe7\x8c\xae\xef\xbc\x8c\xe7\x88\xb6\xe9\xaa\xa8\xe9\xaa\xbc\xe7\x9a\x84\xe6\x97\x8b\xe8\xbd\xac\xe8\xbf\x98\xe4\xbc\x9a\xe4\xbc\xa0\xe9\x80\x92\xe7\xbb\x99\xe5\xad\x90\xe9\xaa\xa8\xe9\xaa\xbc\xe3\x80\x82 */" },
		{ "DisplayName", "\xe8\x87\xaa\xe8\xba\xab\xe6\x97\x8b\xe8\xbd\xac\xe6\x9d\x83\xe9\x87\x8d" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "ToolTip", "\xe8\xbf\x99\xe4\xb8\x80\xe8\x8a\x82\xe7\x9a\x84\xe5\xb1\x80\xe9\x83\xa8\xe6\x97\x8b\xe8\xbd\xac\xe8\xb4\xa1\xe7\x8c\xae\xef\xbc\x8c\xe7\x88\xb6\xe9\xaa\xa8\xe9\xaa\xbc\xe7\x9a\x84\xe6\x97\x8b\xe8\xbd\xac\xe8\xbf\x98\xe4\xbc\x9a\xe4\xbc\xa0\xe9\x80\x92\xe7\xbb\x99\xe5\xad\x90\xe9\xaa\xa8\xe9\xaa\xbc\xe3\x80\x82" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Delay_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "ClampMin", "0" },
		{ "DisplayName", "\xe5\x93\x8d\xe5\xba\x94\xe5\xbb\xb6\xe8\xbf\x9f" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "Units", "s" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FWcBoneHitLink constinit property declarations ********************
	static const UECodeGen_Private::FNamePropertyParams NewProp_Bone;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Weight;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Delay;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FWcBoneHitLink constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FWcBoneHitLink>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FWcBoneHitLink Property Definitions *******************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_Bone = { "Bone", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(FWcBoneHitLink, Bone), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bone_MetaData), NewProp_Bone_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Weight = { "Weight", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FWcBoneHitLink, Weight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Weight_MetaData), NewProp_Weight_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Delay = { "Delay", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FWcBoneHitLink, Delay), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Delay_MetaData), NewProp_Delay_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Bone,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Weight,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Delay,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FWcBoneHitLink Property Definitions *********************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ProceduralBoneHit,
	nullptr,
	&NewStructOps,
	"WcBoneHitLink",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FWcBoneHitLink>(),
	alignof(FWcBoneHitLink),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FWcBoneHitLink;
UScriptStruct* Z_Construct_UScriptStruct_FWcBoneHitLink(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FWcBoneHitLink.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FWcBoneHitLink.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FWcBoneHitLink, (UObject*)Z_Construct_UPackage__Script_ProceduralBoneHit(ETypeConstructPhase::Outer), TEXT("WcBoneHitLink"));
		}
		return Z_Registration_Info_UScriptStruct_FWcBoneHitLink.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FWcBoneHitLink.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FWcBoneHitLink.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FWcBoneHitLink.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FWcBoneHitLink ******************************************************

// ********** Begin ScriptStruct FWcBoneHitInheritance *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FWcBoneHitInheritance_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FWcBoneHitInheritance>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FWcBoneHitInheritance); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "\xe5\x8f\x97\xe5\x87\xbb\xe7\xbb\xa7\xe6\x89\xbf\xe8\xa7\x84\xe5\x88\x99" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bone_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "DisplayName", "\xe8\xb5\xb7\xe5\xa7\x8b\xe9\xaa\xa8\xe9\xaa\xbc" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InheritWeight_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "ClampMax", "1" },
		{ "ClampMin", "0" },
		{ "Comment", "/** \xe5\x8f\xaa\xe6\x8e\xa7\xe5\x88\xb6\xe6\x9c\xac\xe9\x83\xa8\xe4\xbd\x8d\xe4\xbb\x8e\xe7\x88\xb6\xe7\xba\xa7\xe4\xbc\xa0\xe5\x85\xa5\xe7\x9a\x84\xe5\x8f\x97\xe5\x87\xbb\xe6\x97\x8b\xe8\xbd\xac\xe3\x80\x82""0 \xe9\x98\xbb\xe6\x96\xad\xef\xbc\x8c""1 \xe5\xae\x8c\xe5\x85\xa8\xe7\xbb\xa7\xe6\x89\xbf\xef\xbc\x8c\xe4\xbf\x9d\xe7\x95\x99\xe6\x9c\xac\xe9\xaa\xa8\xe9\xaa\xbc\xe8\x87\xaa\xe8\xba\xab\xe5\x8f\x97\xe5\x87\xbb\xe3\x80\x82 */" },
		{ "DisplayName", "\xe6\x97\x8b\xe8\xbd\xac\xe7\xbb\xa7\xe6\x89\xbf\xe6\x9d\x83\xe9\x87\x8d" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "ToolTip", "\xe5\x8f\xaa\xe6\x8e\xa7\xe5\x88\xb6\xe6\x9c\xac\xe9\x83\xa8\xe4\xbd\x8d\xe4\xbb\x8e\xe7\x88\xb6\xe7\xba\xa7\xe4\xbc\xa0\xe5\x85\xa5\xe7\x9a\x84\xe5\x8f\x97\xe5\x87\xbb\xe6\x97\x8b\xe8\xbd\xac\xe3\x80\x82""0 \xe9\x98\xbb\xe6\x96\xad\xef\xbc\x8c""1 \xe5\xae\x8c\xe5\x85\xa8\xe7\xbb\xa7\xe6\x89\xbf\xef\xbc\x8c\xe4\xbf\x9d\xe7\x95\x99\xe6\x9c\xac\xe9\xaa\xa8\xe9\xaa\xbc\xe8\x87\xaa\xe8\xba\xab\xe5\x8f\x97\xe5\x87\xbb\xe3\x80\x82" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PositionInheritWeight_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "ClampMax", "1" },
		{ "ClampMin", "0" },
		{ "Comment", "/** 0 \xe4\xbf\x9d\xe6\x8c\x81\xe5\xbd\x93\xe5\x89\x8d\xe5\x9f\xba\xe7\xa1\x80\xe5\x8a\xa8\xe7\x94\xbb\xe4\xb8\xad\xe7\x9a\x84\xe5\x85\xb3\xe8\x8a\x82\xe4\xbd\x8d\xe7\xbd\xae\xef\xbc\x8c""1 \xe9\x9a\x8f\xe7\x88\xb6\xe7\xba\xa7\xe7\xa7\xbb\xe5\x8a\xa8\xe3\x80\x82\xe7\x9b\xb4\xe6\x8e\xa5\xe8\xa1\xa5\xe5\x81\xbf\xe5\xb1\x80\xe9\x83\xa8\xe4\xbd\x8d\xe7\xa7\xbb\xe5\x8f\xaf\xe8\x83\xbd\xe6\x94\xb9\xe5\x8f\x98\xe9\xaa\xa8\xe9\x95\xbf\xe3\x80\x82 */" },
		{ "DisplayName", "\xe4\xbd\x8d\xe7\xbd\xae\xe7\xbb\xa7\xe6\x89\xbf\xe6\x9d\x83\xe9\x87\x8d" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "ToolTip", "0 \xe4\xbf\x9d\xe6\x8c\x81\xe5\xbd\x93\xe5\x89\x8d\xe5\x9f\xba\xe7\xa1\x80\xe5\x8a\xa8\xe7\x94\xbb\xe4\xb8\xad\xe7\x9a\x84\xe5\x85\xb3\xe8\x8a\x82\xe4\xbd\x8d\xe7\xbd\xae\xef\xbc\x8c""1 \xe9\x9a\x8f\xe7\x88\xb6\xe7\xba\xa7\xe7\xa7\xbb\xe5\x8a\xa8\xe3\x80\x82\xe7\x9b\xb4\xe6\x8e\xa5\xe8\xa1\xa5\xe5\x81\xbf\xe5\xb1\x80\xe9\x83\xa8\xe4\xbd\x8d\xe7\xa7\xbb\xe5\x8f\xaf\xe8\x83\xbd\xe6\x94\xb9\xe5\x8f\x98\xe9\xaa\xa8\xe9\x95\xbf\xe3\x80\x82" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FWcBoneHitInheritance constinit property declarations *************
	static const UECodeGen_Private::FNamePropertyParams NewProp_Bone;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InheritWeight;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PositionInheritWeight;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FWcBoneHitInheritance constinit property declarations ***************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FWcBoneHitInheritance>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FWcBoneHitInheritance Property Definitions ************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_Bone = { "Bone", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(FWcBoneHitInheritance, Bone), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bone_MetaData), NewProp_Bone_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_InheritWeight = { "InheritWeight", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FWcBoneHitInheritance, InheritWeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InheritWeight_MetaData), NewProp_InheritWeight_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_PositionInheritWeight = { "PositionInheritWeight", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FWcBoneHitInheritance, PositionInheritWeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PositionInheritWeight_MetaData), NewProp_PositionInheritWeight_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Bone,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InheritWeight,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PositionInheritWeight,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FWcBoneHitInheritance Property Definitions **************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ProceduralBoneHit,
	nullptr,
	&NewStructOps,
	"WcBoneHitInheritance",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FWcBoneHitInheritance>(),
	alignof(FWcBoneHitInheritance),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FWcBoneHitInheritance;
UScriptStruct* Z_Construct_UScriptStruct_FWcBoneHitInheritance(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FWcBoneHitInheritance.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FWcBoneHitInheritance.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FWcBoneHitInheritance, (UObject*)Z_Construct_UPackage__Script_ProceduralBoneHit(ETypeConstructPhase::Outer), TEXT("WcBoneHitInheritance"));
		}
		return Z_Registration_Info_UScriptStruct_FWcBoneHitInheritance.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FWcBoneHitInheritance.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FWcBoneHitInheritance.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FWcBoneHitInheritance.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FWcBoneHitInheritance ***********************************************

// ********** Begin ScriptStruct FWcBoneHitRegion **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FWcBoneHitRegion_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FWcBoneHitRegion>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FWcBoneHitRegion); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "\xe5\x8f\x97\xe5\x87\xbb\xe9\x83\xa8\xe4\xbd\x8d" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HitBones_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "Comment", "/** \xe4\xbb\x8e\xe5\x91\xbd\xe4\xb8\xad\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x90\x91\xe7\x88\xb6\xe7\xba\xa7\xe6\x9f\xa5\xe6\x89\xbe\xef\xbc\x8c\xe4\xbd\xbf\xe7\x94\xa8\xe6\x9c\x80\xe8\xbf\x91\xe5\x8c\xb9\xe9\x85\x8d\xe7\x9a\x84\xe9\x83\xa8\xe4\xbd\x8d\xe3\x80\x82 */" },
		{ "DisplayName", "\xe5\x91\xbd\xe4\xb8\xad\xe9\xaa\xa8\xe9\xaa\xbc" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "ToolTip", "\xe4\xbb\x8e\xe5\x91\xbd\xe4\xb8\xad\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x90\x91\xe7\x88\xb6\xe7\xba\xa7\xe6\x9f\xa5\xe6\x89\xbe\xef\xbc\x8c\xe4\xbd\xbf\xe7\x94\xa8\xe6\x9c\x80\xe8\xbf\x91\xe5\x8c\xb9\xe9\x85\x8d\xe7\x9a\x84\xe9\x83\xa8\xe4\xbd\x8d\xe3\x80\x82" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Links_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "DisplayName", "\xe5\x8f\x97\xe5\xbd\xb1\xe5\x93\x8d\xe9\xaa\xa8\xe9\xaa\xbc" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "TitleProperty", "Bone" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PeakAngle_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "ClampMin", "0" },
		{ "DisplayName", "\xe5\xb3\xb0\xe5\x80\xbc\xe8\xa7\x92\xe5\xba\xa6" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "Units", "deg" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RecoveryTime_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "ClampMin", "0.01" },
		{ "DisplayName", "\xe6\x81\xa2\xe5\xa4\x8d\xe6\x97\xb6\xe9\x97\xb4" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "Units", "s" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InheritanceOverrides_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "Comment", "/** \xe6\x9c\xaa\xe9\x85\x8d\xe7\xbd\xae\xe7\x9a\x84\xe9\xaa\xa8\xe9\xaa\xbc\xe5\xae\x8c\xe5\x85\xa8\xe7\xbb\xa7\xe6\x89\xbf\xe3\x80\x82\xe6\xb2\xbf\xe9\xaa\xa8\xe9\xaa\xbc\xe9\x93\xbe\xe9\x80\x90\xe7\xba\xa7\xe7\x9b\xb8\xe4\xb9\x98\xef\xbc\x8c\xe9\x87\x8d\xe5\xa4\x8d\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\xaa\xe8\xaf\xbb\xe5\x8f\x96\xe7\xac\xac\xe4\xb8\x80\xe9\xa1\xb9\xe3\x80\x82 */" },
		{ "DisplayName", "\xe5\x8f\x97\xe5\x87\xbb\xe7\xbb\xa7\xe6\x89\xbf\xe6\x8e\xa7\xe5\x88\xb6" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "TitleProperty", "Bone" },
		{ "ToolTip", "\xe6\x9c\xaa\xe9\x85\x8d\xe7\xbd\xae\xe7\x9a\x84\xe9\xaa\xa8\xe9\xaa\xbc\xe5\xae\x8c\xe5\x85\xa8\xe7\xbb\xa7\xe6\x89\xbf\xe3\x80\x82\xe6\xb2\xbf\xe9\xaa\xa8\xe9\xaa\xbc\xe9\x93\xbe\xe9\x80\x90\xe7\xba\xa7\xe7\x9b\xb8\xe4\xb9\x98\xef\xbc\x8c\xe9\x87\x8d\xe5\xa4\x8d\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\xaa\xe8\xaf\xbb\xe5\x8f\x96\xe7\xac\xac\xe4\xb8\x80\xe9\xa1\xb9\xe3\x80\x82" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FWcBoneHitRegion constinit property declarations ******************
	static const UECodeGen_Private::FNamePropertyParams NewProp_HitBones_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_HitBones;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Links_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Links;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PeakAngle;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RecoveryTime;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InheritanceOverrides_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_InheritanceOverrides;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FWcBoneHitRegion constinit property declarations ********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FWcBoneHitRegion>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FWcBoneHitRegion Property Definitions *****************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_HitBones_Inner = { "HitBones", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_HitBones = { "HitBones", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FWcBoneHitRegion, HitBones), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HitBones_MetaData), NewProp_HitBones_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Links_Inner = { "Links", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FWcBoneHitLink, METADATA_PARAMS(0, nullptr) }; // 0e5d9a1a6dcb34786a3c844dee31facbd4796060
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Links = { "Links", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FWcBoneHitRegion, Links), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Links_MetaData), NewProp_Links_MetaData) }; // 0e5d9a1a6dcb34786a3c844dee31facbd4796060
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_PeakAngle = { "PeakAngle", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FWcBoneHitRegion, PeakAngle), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PeakAngle_MetaData), NewProp_PeakAngle_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_RecoveryTime = { "RecoveryTime", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FWcBoneHitRegion, RecoveryTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RecoveryTime_MetaData), NewProp_RecoveryTime_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_InheritanceOverrides_Inner = { "InheritanceOverrides", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FWcBoneHitInheritance, METADATA_PARAMS(0, nullptr) }; // 48db6a0ca2d4cead32ed3af8bf28e033eb9f4d33
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_InheritanceOverrides = { "InheritanceOverrides", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FWcBoneHitRegion, InheritanceOverrides), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InheritanceOverrides_MetaData), NewProp_InheritanceOverrides_MetaData) }; // 48db6a0ca2d4cead32ed3af8bf28e033eb9f4d33
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HitBones_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HitBones,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Links_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Links,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PeakAngle,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RecoveryTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InheritanceOverrides_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InheritanceOverrides,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FWcBoneHitRegion Property Definitions *******************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ProceduralBoneHit,
	nullptr,
	&NewStructOps,
	"WcBoneHitRegion",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FWcBoneHitRegion>(),
	alignof(FWcBoneHitRegion),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FWcBoneHitRegion;
UScriptStruct* Z_Construct_UScriptStruct_FWcBoneHitRegion(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FWcBoneHitRegion.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FWcBoneHitRegion.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FWcBoneHitRegion, (UObject*)Z_Construct_UPackage__Script_ProceduralBoneHit(ETypeConstructPhase::Outer), TEXT("WcBoneHitRegion"));
		}
		return Z_Registration_Info_UScriptStruct_FWcBoneHitRegion.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FWcBoneHitRegion.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FWcBoneHitRegion.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FWcBoneHitRegion.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FWcBoneHitRegion ****************************************************

// ********** Begin Class UWcBoneHitReactionConfig *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UWcBoneHitReactionConfig_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** \xe7\xa9\xba\xe7\x99\xbd\xe9\x85\x8d\xe7\xbd\xae\xe3\x80\x82\xe5\x8f\xaf\xe5\x9c\xa8\xe9\x85\x8d\xe7\xbd\xae\xe7\xbc\x96\xe8\xbe\x91\xe5\x99\xa8\xe4\xb8\xad\xe5\xba\x94\xe7\x94\xa8 Mannequin \xe9\xa2\x84\xe8\xae\xbe\xe3\x80\x82 */" },
		{ "DisplayName", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb\xe9\x85\x8d\xe7\xbd\xae" },
		{ "IncludePath", "WcBoneHitReactionConfig.h" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "ToolTip", "\xe7\xa9\xba\xe7\x99\xbd\xe9\x85\x8d\xe7\xbd\xae\xe3\x80\x82\xe5\x8f\xaf\xe5\x9c\xa8\xe9\x85\x8d\xe7\xbd\xae\xe7\xbc\x96\xe8\xbe\x91\xe5\x99\xa8\xe4\xb8\xad\xe5\xba\x94\xe7\x94\xa8 Mannequin \xe9\xa2\x84\xe8\xae\xbe\xe3\x80\x82" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Regions_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "DisplayName", "\xe5\x8f\x97\xe5\x87\xbb\xe9\x83\xa8\xe4\xbd\x8d" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxBoneAngle_MetaData[] = {
		{ "Category", "\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "ClampMax", "90" },
		{ "ClampMin", "0" },
		{ "Comment", "/** \xe8\xbf\x9e\xe7\xbb\xad\xe5\x8f\x97\xe5\x87\xbb\xe6\x97\xb6\xef\xbc\x8c\xe5\x8d\x95\xe6\xa0\xb9\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\xa0\xe5\x8a\xa0\xe6\x97\x8b\xe8\xbd\xac\xe7\x9a\x84\xe4\xb8\x8a\xe9\x99\x90\xe3\x80\x82 */" },
		{ "DisplayName", "\xe5\x8d\x95\xe9\xaa\xa8\xe9\xaa\xbc\xe6\x97\x8b\xe8\xbd\xac\xe4\xb8\x8a\xe9\x99\x90" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "ToolTip", "\xe8\xbf\x9e\xe7\xbb\xad\xe5\x8f\x97\xe5\x87\xbb\xe6\x97\xb6\xef\xbc\x8c\xe5\x8d\x95\xe6\xa0\xb9\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\xa0\xe5\x8a\xa0\xe6\x97\x8b\xe8\xbd\xac\xe7\x9a\x84\xe4\xb8\x8a\xe9\x99\x90\xe3\x80\x82" },
		{ "Units", "deg" },
	};
#if WITH_EDITORONLY_DATA
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PreviewMesh_MetaData[] = {
		{ "Category", "\xe9\xa2\x84\xe8\xa7\x88" },
		{ "Comment", "/** \xe4\xbb\x85\xe7\x94\xa8\xe4\xba\x8e\xe5\x8f\x97\xe5\x87\xbb\xe9\x85\x8d\xe7\xbd\xae\xe7\xbc\x96\xe8\xbe\x91\xe5\x99\xa8\xe3\x80\x82\xe4\xb8\x8d\xe4\xbe\x9d\xe8\xb5\x96\xe7\x89\xb9\xe5\xae\x9a\xe9\xa1\xb9\xe7\x9b\xae\xe8\xb5\x84\xe6\xba\x90\xe3\x80\x82 */" },
		{ "DisplayName", "\xe9\xa2\x84\xe8\xa7\x88\xe6\xa8\xa1\xe5\x9e\x8b" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "ToolTip", "\xe4\xbb\x85\xe7\x94\xa8\xe4\xba\x8e\xe5\x8f\x97\xe5\x87\xbb\xe9\x85\x8d\xe7\xbd\xae\xe7\xbc\x96\xe8\xbe\x91\xe5\x99\xa8\xe3\x80\x82\xe4\xb8\x8d\xe4\xbe\x9d\xe8\xb5\x96\xe7\x89\xb9\xe5\xae\x9a\xe9\xa1\xb9\xe7\x9b\xae\xe8\xb5\x84\xe6\xba\x90\xe3\x80\x82" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PreviewAnimation_MetaData[] = {
		{ "Category", "\xe9\xa2\x84\xe8\xa7\x88" },
		{ "Comment", "/** \xe6\xb8\x85\xe7\xa9\xba\xe6\x88\x96\xe9\xaa\xa8\xe6\x9e\xb6\xe4\xb8\x8d\xe5\x85\xbc\xe5\xae\xb9\xe6\x97\xb6\xe4\xbd\xbf\xe7\x94\xa8\xe6\xa8\xa1\xe5\x9e\x8b\xe7\x9a\x84\xe5\x8f\x82\xe8\x80\x83\xe5\xa7\xbf\xe5\x8a\xbf\xe3\x80\x82 */" },
		{ "DisplayName", "\xe5\x9f\xba\xe7\xa1\x80\xe5\x8a\xa8\xe7\x94\xbb" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "ToolTip", "\xe6\xb8\x85\xe7\xa9\xba\xe6\x88\x96\xe9\xaa\xa8\xe6\x9e\xb6\xe4\xb8\x8d\xe5\x85\xbc\xe5\xae\xb9\xe6\x97\xb6\xe4\xbd\xbf\xe7\x94\xa8\xe6\xa8\xa1\xe5\x9e\x8b\xe7\x9a\x84\xe5\x8f\x82\xe8\x80\x83\xe5\xa7\xbf\xe5\x8a\xbf\xe3\x80\x82" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PreviewTime_MetaData[] = {
		{ "Category", "\xe9\xa2\x84\xe8\xa7\x88" },
		{ "ClampMin", "0" },
		{ "Comment", "/** \xe5\x9f\xba\xe7\xa1\x80\xe5\x8a\xa8\xe7\x94\xbb\xe9\x87\x87\xe6\xa0\xb7\xe6\x97\xb6\xe9\x97\xb4\xef\xbc\x8c\xe7\x8b\xac\xe7\xab\x8b\xe4\xba\x8e\xe5\x8f\x97\xe5\x87\xbb\xe6\x97\xb6\xe9\x97\xb4\xe8\xbd\xb4\xe3\x80\x82 */" },
		{ "DisplayName", "\xe9\x87\x87\xe6\xa0\xb7\xe6\x97\xb6\xe9\x97\xb4" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionConfig.h" },
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe5\x8a\xa8\xe7\x94\xbb\xe9\x87\x87\xe6\xa0\xb7\xe6\x97\xb6\xe9\x97\xb4\xef\xbc\x8c\xe7\x8b\xac\xe7\xab\x8b\xe4\xba\x8e\xe5\x8f\x97\xe5\x87\xbb\xe6\x97\xb6\xe9\x97\xb4\xe8\xbd\xb4\xe3\x80\x82" },
		{ "Units", "s" },
	};
#endif // WITH_EDITORONLY_DATA
#endif // WITH_METADATA

// ********** Begin Class UWcBoneHitReactionConfig constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Regions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Regions;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxBoneAngle;
#if WITH_EDITORONLY_DATA
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_PreviewMesh;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_PreviewAnimation;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PreviewTime;
#endif // WITH_EDITORONLY_DATA
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UWcBoneHitReactionConfig constinit property declarations *******************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWcBoneHitReactionConfig>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UWcBoneHitReactionConfig Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Regions_Inner = { "Regions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FWcBoneHitRegion, METADATA_PARAMS(0, nullptr) }; // 1d66e31764360d3fd191ce422af6689a9d45b257
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Regions = { "Regions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UWcBoneHitReactionConfig, Regions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Regions_MetaData), NewProp_Regions_MetaData) }; // 1d66e31764360d3fd191ce422af6689a9d45b257
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_MaxBoneAngle = { "MaxBoneAngle", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UWcBoneHitReactionConfig, MaxBoneAngle), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxBoneAngle_MetaData), NewProp_MaxBoneAngle_MetaData) };
#if WITH_EDITORONLY_DATA
const UECodeGen_Private::FSoftObjectPropertyParams UHT_STATICS::NewProp_PreviewMesh = { "PreviewMesh", nullptr, (EPropertyFlags)0x0014000800000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, nullptr, nullptr, 1, STRUCT_OFFSET(UWcBoneHitReactionConfig, PreviewMesh), Z_Construct_UClass_USkeletalMesh, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PreviewMesh_MetaData), NewProp_PreviewMesh_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams UHT_STATICS::NewProp_PreviewAnimation = { "PreviewAnimation", nullptr, (EPropertyFlags)0x0014000800000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, nullptr, nullptr, 1, STRUCT_OFFSET(UWcBoneHitReactionConfig, PreviewAnimation), Z_Construct_UClass_UAnimSequence, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PreviewAnimation_MetaData), NewProp_PreviewAnimation_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_PreviewTime = { "PreviewTime", nullptr, (EPropertyFlags)0x0010000800000001, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UWcBoneHitReactionConfig, PreviewTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PreviewTime_MetaData), NewProp_PreviewTime_MetaData) };
#endif // WITH_EDITORONLY_DATA
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Regions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Regions,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxBoneAngle,
#if WITH_EDITORONLY_DATA
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PreviewMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PreviewAnimation,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PreviewTime,
#endif // WITH_EDITORONLY_DATA
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UWcBoneHitReactionConfig Property Definitions ******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UDataAsset,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ProceduralBoneHit,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UWcBoneHitReactionConfig,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UWcBoneHitReactionConfig;
UClass* Z_Construct_UClass_UWcBoneHitReactionConfig(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UWcBoneHitReactionConfig;
		if (!Z_Registration_Info_UClass_UWcBoneHitReactionConfig.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("WcBoneHitReactionConfig"),
				Z_Registration_Info_UClass_UWcBoneHitReactionConfig.InnerSingleton,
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
		return Z_Registration_Info_UClass_UWcBoneHitReactionConfig.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UWcBoneHitReactionConfig.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWcBoneHitReactionConfig.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UWcBoneHitReactionConfig.OuterSingleton;
}
#undef UHT_STATICS
UWcBoneHitReactionConfig::UWcBoneHitReactionConfig(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UWcBoneHitReactionConfig);
UWcBoneHitReactionConfig::~UWcBoneHitReactionConfig() {}
// ********** End Class UWcBoneHitReactionConfig ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Unreal_Projects_BoneHitPluginDemo_BuildArtifacts_ProceduralBoneHit_HostProject_Plugins_ProceduralBoneHit_Source_ProceduralBoneHit_Public_WcBoneHitReactionConfig_h__Script_ProceduralBoneHit_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FWcBoneHitLink, Z_Construct_UScriptStruct_FWcBoneHitLink_Statics::NewStructOps, TEXT("WcBoneHitLink"),&Z_Registration_Info_UScriptStruct_FWcBoneHitLink, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FWcBoneHitLink), 241015322U) },
		{ Z_Construct_UScriptStruct_FWcBoneHitInheritance, Z_Construct_UScriptStruct_FWcBoneHitInheritance_Statics::NewStructOps, TEXT("WcBoneHitInheritance"),&Z_Registration_Info_UScriptStruct_FWcBoneHitInheritance, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FWcBoneHitInheritance), 1222339084U) },
		{ Z_Construct_UScriptStruct_FWcBoneHitRegion, Z_Construct_UScriptStruct_FWcBoneHitRegion_Statics::NewStructOps, TEXT("WcBoneHitRegion"),&Z_Registration_Info_UScriptStruct_FWcBoneHitRegion, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FWcBoneHitRegion), 493282071U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWcBoneHitReactionConfig, TEXT("UWcBoneHitReactionConfig"), &Z_Registration_Info_UClass_UWcBoneHitReactionConfig, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWcBoneHitReactionConfig), 2443022218U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_BoneHitPluginDemo_BuildArtifacts_ProceduralBoneHit_HostProject_Plugins_ProceduralBoneHit_Source_ProceduralBoneHit_Public_WcBoneHitReactionConfig_h__Script_ProceduralBoneHit_5c9510ea4ae755b615c13232be429bac155e2e9d{
	TEXT("/Script/ProceduralBoneHit"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
