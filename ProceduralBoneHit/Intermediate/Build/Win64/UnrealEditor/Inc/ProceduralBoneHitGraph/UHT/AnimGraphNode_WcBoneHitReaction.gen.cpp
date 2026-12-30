// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AnimGraphNode_WcBoneHitReaction.h"
#include "AnimNode_WcBoneHitReaction.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeAnimGraphNode_WcBoneHitReaction() {}

// ********** Begin Cross Module References ********************************************************
ANIMGRAPH_API UClass* Z_Construct_UClass_UAnimGraphNode_Base(ETypeConstructPhase);
PROCEDURALBONEHIT_API UScriptStruct* Z_Construct_UScriptStruct_FAnimNode_WcBoneHitReaction(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_ProceduralBoneHitGraph(ETypeConstructPhase);
PROCEDURALBONEHITGRAPH_API UClass* Z_Construct_UClass_UAnimGraphNode_WcBoneHitReaction(ETypeConstructPhase);
PROCEDURALBONEHITGRAPH_API UClass* Z_Construct_UClass_UAnimGraphNode_WcBoneHitReaction(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UAnimGraphNode_WcBoneHitReaction *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UAnimGraphNode_WcBoneHitReaction_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "AnimGraphNode_WcBoneHitReaction.h" },
		{ "Keywords", "Wc Bone Hit Reaction \xe5\xb1\x80\xe9\x83\xa8\xe9\xaa\xa8\xe9\xaa\xbc\xe5\x8f\x97\xe5\x87\xbb" },
		{ "ModuleRelativePath", "Public/AnimGraphNode_WcBoneHitReaction.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Node_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/AnimGraphNode_WcBoneHitReaction.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UAnimGraphNode_WcBoneHitReaction constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_Node;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UAnimGraphNode_WcBoneHitReaction constinit property declarations ***********
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAnimGraphNode_WcBoneHitReaction>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UAnimGraphNode_WcBoneHitReaction Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Node = { "Node", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UAnimGraphNode_WcBoneHitReaction, Node), Z_Construct_UScriptStruct_FAnimNode_WcBoneHitReaction, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Node_MetaData), NewProp_Node_MetaData) }; // 62a61a4d35fb2e4e900467e4593479ecee555762
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Node,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UAnimGraphNode_WcBoneHitReaction Property Definitions **********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UAnimGraphNode_Base,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ProceduralBoneHitGraph,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UAnimGraphNode_WcBoneHitReaction,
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
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UAnimGraphNode_WcBoneHitReaction;
UClass* Z_Construct_UClass_UAnimGraphNode_WcBoneHitReaction(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UAnimGraphNode_WcBoneHitReaction;
		if (!Z_Registration_Info_UClass_UAnimGraphNode_WcBoneHitReaction.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("AnimGraphNode_WcBoneHitReaction"),
				Z_Registration_Info_UClass_UAnimGraphNode_WcBoneHitReaction.InnerSingleton,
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
		return Z_Registration_Info_UClass_UAnimGraphNode_WcBoneHitReaction.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UAnimGraphNode_WcBoneHitReaction.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAnimGraphNode_WcBoneHitReaction.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UAnimGraphNode_WcBoneHitReaction.OuterSingleton;
}
#undef UHT_STATICS
UAnimGraphNode_WcBoneHitReaction::UAnimGraphNode_WcBoneHitReaction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UAnimGraphNode_WcBoneHitReaction);
UAnimGraphNode_WcBoneHitReaction::~UAnimGraphNode_WcBoneHitReaction() {}
// ********** End Class UAnimGraphNode_WcBoneHitReaction *******************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Unreal_Projects_BoneHitPluginDemo_BuildArtifacts_ProceduralBoneHit_HostProject_Plugins_ProceduralBoneHit_Source_ProceduralBoneHitGraph_Public_AnimGraphNode_WcBoneHitReaction_h__Script_ProceduralBoneHitGraph_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAnimGraphNode_WcBoneHitReaction, TEXT("UAnimGraphNode_WcBoneHitReaction"), &Z_Registration_Info_UClass_UAnimGraphNode_WcBoneHitReaction, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAnimGraphNode_WcBoneHitReaction), 2915073251U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_BoneHitPluginDemo_BuildArtifacts_ProceduralBoneHit_HostProject_Plugins_ProceduralBoneHit_Source_ProceduralBoneHitGraph_Public_AnimGraphNode_WcBoneHitReaction_h__Script_ProceduralBoneHitGraph_5b581c798782d97c3c7475e4a3b1cddfd57ee63a{
	TEXT("/Script/ProceduralBoneHitGraph"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
