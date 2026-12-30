// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AnimNode_WcBoneHitReaction.h"
#include "Animation/AnimNodeBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeAnimNode_WcBoneHitReaction() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_Base(ETypeConstructPhase);
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FPoseLink(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_ProceduralBoneHit(ETypeConstructPhase);
PROCEDURALBONEHIT_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_WcBoneHitReaction(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FAnimNode_WcBoneHitReaction ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FAnimNode_WcBoneHitReaction_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FAnimNode_WcBoneHitReaction>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FAnimNode_WcBoneHitReaction); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintInternalUseOnly", "true" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** \xe6\x8e\xa5\xe5\x9c\xa8\xe9\xa9\xb1\xe5\x8a\xa8\xe9\xaa\xa8\xe6\x9e\xb6\xe7\x9a\x84 Montage Slot \xe5\x90\x8e\xef\xbc\x8c\xe4\xbd\xbf\xe7\x94\xa8\xe5\xb1\x80\xe9\x83\xa8\xe7\xa9\xba\xe9\x97\xb4\xe5\xa7\xbf\xe5\x8a\xbf\xe3\x80\x82 */" },
		{ "ModuleRelativePath", "Public/AnimNode_WcBoneHitReaction.h" },
		{ "ToolTip", "\xe6\x8e\xa5\xe5\x9c\xa8\xe9\xa9\xb1\xe5\x8a\xa8\xe9\xaa\xa8\xe6\x9e\xb6\xe7\x9a\x84 Montage Slot \xe5\x90\x8e\xef\xbc\x8c\xe4\xbd\xbf\xe7\x94\xa8\xe5\xb1\x80\xe9\x83\xa8\xe7\xa9\xba\xe9\x97\xb4\xe5\xa7\xbf\xe5\x8a\xbf\xe3\x80\x82" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Source_MetaData[] = {
		{ "Category", "Links" },
		{ "ModuleRelativePath", "Public/AnimNode_WcBoneHitReaction.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Alpha_MetaData[] = {
		{ "Category", "Settings" },
		{ "ClampMax", "1" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/AnimNode_WcBoneHitReaction.h" },
		{ "PinShownByDefault", "" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FAnimNode_WcBoneHitReaction constinit property declarations *******
	static const UECodeGen_Private::FStructPropertyParams NewProp_Source;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Alpha;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FAnimNode_WcBoneHitReaction constinit property declarations *********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAnimNode_WcBoneHitReaction>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS
static_assert(std::is_polymorphic<FAnimNode_WcBoneHitReaction>() == std::is_polymorphic<FAnimNode_Base>(), "USTRUCT FAnimNode_WcBoneHitReaction cannot be polymorphic unless super FAnimNode_Base is polymorphic");

// ********** Begin ScriptStruct FAnimNode_WcBoneHitReaction Property Definitions ******************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Source = { "Source", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_WcBoneHitReaction, Source), Z_Construct_UScriptStruct_FPoseLink, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Source_MetaData), NewProp_Source_MetaData) }; // a0dc9905954a797009d1d7096d7718f4e2f30e58
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Alpha = { "Alpha", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FAnimNode_WcBoneHitReaction, Alpha), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Alpha_MetaData), NewProp_Alpha_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Source,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Alpha,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FAnimNode_WcBoneHitReaction Property Definitions ********************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ProceduralBoneHit,
	Z_Construct_UScriptStruct_FAnimNode_Base,
	&NewStructOps,
	"AnimNode_WcBoneHitReaction",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FAnimNode_WcBoneHitReaction>(),
	alignof(FAnimNode_WcBoneHitReaction),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FAnimNode_WcBoneHitReaction;
UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_WcBoneHitReaction(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FAnimNode_WcBoneHitReaction.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FAnimNode_WcBoneHitReaction.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAnimNode_WcBoneHitReaction, (UObject*)Z_Construct_UPackage__Script_ProceduralBoneHit(ETypeConstructPhase::Outer), TEXT("AnimNode_WcBoneHitReaction"));
		}
		return Z_Registration_Info_UScriptStruct_FAnimNode_WcBoneHitReaction.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FAnimNode_WcBoneHitReaction.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FAnimNode_WcBoneHitReaction.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FAnimNode_WcBoneHitReaction.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FAnimNode_WcBoneHitReaction *****************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Unreal_Projects_BoneHitPluginDemo_BuildArtifacts_ProceduralBoneHit_HostProject_Plugins_ProceduralBoneHit_Source_ProceduralBoneHit_Public_AnimNode_WcBoneHitReaction_h__Script_ProceduralBoneHit_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FAnimNode_WcBoneHitReaction, Z_Construct_UScriptStruct_FAnimNode_WcBoneHitReaction_Statics::NewStructOps, TEXT("AnimNode_WcBoneHitReaction"),&Z_Registration_Info_UScriptStruct_FAnimNode_WcBoneHitReaction, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAnimNode_WcBoneHitReaction), 1655052877U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_BoneHitPluginDemo_BuildArtifacts_ProceduralBoneHit_HostProject_Plugins_ProceduralBoneHit_Source_ProceduralBoneHit_Public_AnimNode_WcBoneHitReaction_h__Script_ProceduralBoneHit_1c167e271b2417aa0eb7542c85d49763786dab62{
	TEXT("/Script/ProceduralBoneHit"),
	nullptr, 0,
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
