// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "WcBoneHitReactionComponent.h"
#include "Engine/HitResult.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeWcBoneHitReactionComponent() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FHitResult(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USkeletalMeshComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_ProceduralBoneHit(ETypeConstructPhase);
PROCEDURALBONEHIT_API UClass* Z_Construct_UClass_UWcBoneHitReactionComponent(ETypeConstructPhase);
PROCEDURALBONEHIT_API UClass* Z_Construct_UClass_UWcBoneHitReactionComponent(ETypeConstructPhase);
PROCEDURALBONEHIT_API UClass* Z_Construct_UClass_UWcBoneHitReactionConfig(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UWcBoneHitReactionComponent Function AddHit ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UWcBoneHitReactionComponent_AddHit_Statics
struct UHT_STATICS
{
	struct WcBoneHitReactionComponent_eventAddHit_Parms
	{
		FName HitBone;
		FVector HitLocation;
		FVector HitDirection;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Bone Hit Reaction" },
		{ "Comment", "/** \xe5\x91\xbd\xe4\xb8\xad\xe7\x82\xb9\xe5\x92\x8c\xe5\x8f\x97\xe5\x8a\x9b\xe6\x96\xb9\xe5\x90\x91\xe5\x9d\x87\xe4\xb8\xba\xe4\xb8\x96\xe7\x95\x8c\xe7\xa9\xba\xe9\x97\xb4\xe3\x80\x82\xe6\x96\xb9\xe5\x90\x91\xe4\xbb\x8e\xe6\x94\xbb\xe5\x87\xbb\xe6\x96\xb9\xe6\x8c\x87\xe5\x90\x91\xe5\x8f\x97\xe5\x87\xbb\xe8\x80\x85\xef\xbc\x8c\xe9\x95\xbf\xe5\xba\xa6\xe4\xb8\x8d\xe5\xbd\xb1\xe5\x93\x8d\xe8\xa7\x92\xe5\xba\xa6\xe3\x80\x82\xe6\x88\x90\xe5\x8a\x9f\xe6\xb7\xbb\xe5\x8a\xa0\xe5\x86\xb2\xe9\x87\x8f\xe6\x97\xb6\xe8\xbf\x94\xe5\x9b\x9e true\xe3\x80\x82 */" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionComponent.h" },
		{ "ToolTip", "\xe5\x91\xbd\xe4\xb8\xad\xe7\x82\xb9\xe5\x92\x8c\xe5\x8f\x97\xe5\x8a\x9b\xe6\x96\xb9\xe5\x90\x91\xe5\x9d\x87\xe4\xb8\xba\xe4\xb8\x96\xe7\x95\x8c\xe7\xa9\xba\xe9\x97\xb4\xe3\x80\x82\xe6\x96\xb9\xe5\x90\x91\xe4\xbb\x8e\xe6\x94\xbb\xe5\x87\xbb\xe6\x96\xb9\xe6\x8c\x87\xe5\x90\x91\xe5\x8f\x97\xe5\x87\xbb\xe8\x80\x85\xef\xbc\x8c\xe9\x95\xbf\xe5\xba\xa6\xe4\xb8\x8d\xe5\xbd\xb1\xe5\x93\x8d\xe8\xa7\x92\xe5\xba\xa6\xe3\x80\x82\xe6\x88\x90\xe5\x8a\x9f\xe6\xb7\xbb\xe5\x8a\xa0\xe5\x86\xb2\xe9\x87\x8f\xe6\x97\xb6\xe8\xbf\x94\xe5\x9b\x9e true\xe3\x80\x82" },
	};
#endif // WITH_METADATA

// ********** Begin Function AddHit constinit property declarations ********************************
	static const UECodeGen_Private::FNamePropertyParams NewProp_HitBone;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HitLocation;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HitDirection;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((WcBoneHitReactionComponent_eventAddHit_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AddHit constinit property declarations **********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AddHit Property Definitions *******************************************
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_HitBone = { "HitBone", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(WcBoneHitReactionComponent_eventAddHit_Parms, HitBone), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_HitLocation = { "HitLocation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(WcBoneHitReactionComponent_eventAddHit_Parms, HitLocation), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_HitDirection = { "HitDirection", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(WcBoneHitReactionComponent_eventAddHit_Parms, HitDirection), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(WcBoneHitReactionComponent_eventAddHit_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HitBone,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HitLocation,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HitDirection,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function AddHit Property Definitions *********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UWcBoneHitReactionComponent, nullptr, "AddHit", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::WcBoneHitReactionComponent_eventAddHit_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::WcBoneHitReactionComponent_eventAddHit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWcBoneHitReactionComponent_AddHit(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UWcBoneHitReactionComponent::execAddHit)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_HitBone);
	P_GET_STRUCT(FVector,Z_Param_HitLocation);
	P_GET_STRUCT(FVector,Z_Param_HitDirection);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddHit(Z_Param_HitBone,Z_Param_HitLocation,Z_Param_HitDirection);
	P_NATIVE_END;
}
// ********** End Class UWcBoneHitReactionComponent Function AddHit ********************************

// ********** Begin Class UWcBoneHitReactionComponent Function AddHitFromHitResult *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UWcBoneHitReactionComponent_AddHitFromHitResult_Statics
struct UHT_STATICS
{
	struct WcBoneHitReactionComponent_eventAddHitFromHitResult_Parms
	{
		FHitResult HitResult;
		FVector HitDirection;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Bone Hit Reaction" },
		{ "Comment", "/** \xe5\x8f\x96 BoneName \xe4\xb8\x8e ImpactPoint\xe3\x80\x82\xe5\x91\xbd\xe4\xb8\xad\xe5\x88\xa4\xe5\xae\x9a\xe3\x80\x81\xe6\x96\xb9\xe5\x90\x91\xe6\x8e\xa8\xe5\xaf\xbc\xe7\x94\xb1\xe5\xa4\x96\xe9\x83\xa8\xe7\xb3\xbb\xe7\xbb\x9f\xe8\xb4\x9f\xe8\xb4\xa3\xe3\x80\x82 */" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionComponent.h" },
		{ "ToolTip", "\xe5\x8f\x96 BoneName \xe4\xb8\x8e ImpactPoint\xe3\x80\x82\xe5\x91\xbd\xe4\xb8\xad\xe5\x88\xa4\xe5\xae\x9a\xe3\x80\x81\xe6\x96\xb9\xe5\x90\x91\xe6\x8e\xa8\xe5\xaf\xbc\xe7\x94\xb1\xe5\xa4\x96\xe9\x83\xa8\xe7\xb3\xbb\xe7\xbb\x9f\xe8\xb4\x9f\xe8\xb4\xa3\xe3\x80\x82" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HitResult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function AddHitFromHitResult constinit property declarations *******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_HitResult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HitDirection;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((WcBoneHitReactionComponent_eventAddHitFromHitResult_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AddHitFromHitResult constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AddHitFromHitResult Property Definitions ******************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_HitResult = { "HitResult", nullptr, (EPropertyFlags)0x0010008008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(WcBoneHitReactionComponent_eventAddHitFromHitResult_Parms, HitResult), Z_Construct_UScriptStruct_FHitResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HitResult_MetaData), NewProp_HitResult_MetaData) }; // e0ec7b349cc3b29366a6161006ad7fa74de2944e
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_HitDirection = { "HitDirection", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(WcBoneHitReactionComponent_eventAddHitFromHitResult_Parms, HitDirection), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(WcBoneHitReactionComponent_eventAddHitFromHitResult_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HitResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HitDirection,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function AddHitFromHitResult Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UWcBoneHitReactionComponent, nullptr, "AddHitFromHitResult", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::WcBoneHitReactionComponent_eventAddHitFromHitResult_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::WcBoneHitReactionComponent_eventAddHitFromHitResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWcBoneHitReactionComponent_AddHitFromHitResult(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UWcBoneHitReactionComponent::execAddHitFromHitResult)
{
	P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult);
	P_GET_STRUCT(FVector,Z_Param_HitDirection);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddHitFromHitResult(Z_Param_Out_HitResult,Z_Param_HitDirection);
	P_NATIVE_END;
}
// ********** End Class UWcBoneHitReactionComponent Function AddHitFromHitResult *******************

// ********** Begin Class UWcBoneHitReactionComponent Function GetTargetMesh ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UWcBoneHitReactionComponent_GetTargetMesh_Statics
struct UHT_STATICS
{
	struct WcBoneHitReactionComponent_eventGetTargetMesh_Parms
	{
		USkeletalMeshComponent* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Bone Hit Reaction" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTargetMesh constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTargetMesh constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTargetMesh Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(WcBoneHitReactionComponent_eventGetTargetMesh_Parms, ReturnValue), Z_Construct_UClass_USkeletalMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTargetMesh Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UWcBoneHitReactionComponent, nullptr, "GetTargetMesh", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::WcBoneHitReactionComponent_eventGetTargetMesh_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::WcBoneHitReactionComponent_eventGetTargetMesh_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWcBoneHitReactionComponent_GetTargetMesh(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UWcBoneHitReactionComponent::execGetTargetMesh)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(USkeletalMeshComponent**)Z_Param__Result=P_THIS->GetTargetMesh();
	P_NATIVE_END;
}
// ********** End Class UWcBoneHitReactionComponent Function GetTargetMesh *************************

// ********** Begin Class UWcBoneHitReactionComponent Function HasActiveReactions ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UWcBoneHitReactionComponent_HasActiveReactions_Statics
struct UHT_STATICS
{
	struct WcBoneHitReactionComponent_eventHasActiveReactions_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Bone Hit Reaction" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasActiveReactions constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((WcBoneHitReactionComponent_eventHasActiveReactions_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasActiveReactions constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasActiveReactions Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(WcBoneHitReactionComponent_eventHasActiveReactions_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HasActiveReactions Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UWcBoneHitReactionComponent, nullptr, "HasActiveReactions", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::WcBoneHitReactionComponent_eventHasActiveReactions_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::WcBoneHitReactionComponent_eventHasActiveReactions_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWcBoneHitReactionComponent_HasActiveReactions(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UWcBoneHitReactionComponent::execHasActiveReactions)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasActiveReactions();
	P_NATIVE_END;
}
// ********** End Class UWcBoneHitReactionComponent Function HasActiveReactions ********************

// ********** Begin Class UWcBoneHitReactionComponent Function ResetReactions **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UWcBoneHitReactionComponent_ResetReactions_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Bone Hit Reaction" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ResetReactions constinit property declarations ************************
// ********** End Function ResetReactions constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UWcBoneHitReactionComponent, nullptr, "ResetReactions", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UWcBoneHitReactionComponent_ResetReactions(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UWcBoneHitReactionComponent::execResetReactions)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ResetReactions();
	P_NATIVE_END;
}
// ********** End Class UWcBoneHitReactionComponent Function ResetReactions ************************

// ********** Begin Class UWcBoneHitReactionComponent Function SetReactionConfig *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UWcBoneHitReactionComponent_SetReactionConfig_Statics
struct UHT_STATICS
{
	struct WcBoneHitReactionComponent_eventSetReactionConfig_Parms
	{
		UWcBoneHitReactionConfig* InConfig;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Bone Hit Reaction" },
		{ "Comment", "/** \xe6\x9b\xb4\xe6\x8d\xa2\xe8\xb5\x84\xe4\xba\xa7\xe4\xbc\x9a\xe6\xb8\x85\xe7\xa9\xba\xe6\x97\xa7\xe5\x86\xb2\xe9\x87\x8f\xef\xbc\x8c\xe4\xbc\xa0\xe7\xa9\xba\xe5\x85\xb3\xe9\x97\xad\xe5\x8f\x97\xe5\x87\xbb\xe3\x80\x82 */" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionComponent.h" },
		{ "ToolTip", "\xe6\x9b\xb4\xe6\x8d\xa2\xe8\xb5\x84\xe4\xba\xa7\xe4\xbc\x9a\xe6\xb8\x85\xe7\xa9\xba\xe6\x97\xa7\xe5\x86\xb2\xe9\x87\x8f\xef\xbc\x8c\xe4\xbc\xa0\xe7\xa9\xba\xe5\x85\xb3\xe9\x97\xad\xe5\x8f\x97\xe5\x87\xbb\xe3\x80\x82" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetReactionConfig constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InConfig;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetReactionConfig constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetReactionConfig Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_InConfig = { "InConfig", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(WcBoneHitReactionComponent_eventSetReactionConfig_Parms, InConfig), Z_Construct_UClass_UWcBoneHitReactionConfig, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InConfig,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetReactionConfig Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UWcBoneHitReactionComponent, nullptr, "SetReactionConfig", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::WcBoneHitReactionComponent_eventSetReactionConfig_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::WcBoneHitReactionComponent_eventSetReactionConfig_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWcBoneHitReactionComponent_SetReactionConfig(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UWcBoneHitReactionComponent::execSetReactionConfig)
{
	P_GET_OBJECT(UWcBoneHitReactionConfig,Z_Param_InConfig);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetReactionConfig(Z_Param_InConfig);
	P_NATIVE_END;
}
// ********** End Class UWcBoneHitReactionComponent Function SetReactionConfig *********************

// ********** Begin Class UWcBoneHitReactionComponent Function SetTargetMesh ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UWcBoneHitReactionComponent_SetTargetMesh_Statics
struct UHT_STATICS
{
	struct WcBoneHitReactionComponent_eventSetTargetMesh_Parms
	{
		USkeletalMeshComponent* InMesh;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Bone Hit Reaction" },
		{ "Comment", "/** \xe4\xbc\xa0\xe7\xa9\xba\xe6\x81\xa2\xe5\xa4\x8d\xe8\x87\xaa\xe5\x8a\xa8\xe9\x80\x89\xe6\x8b\xa9\xe3\x80\x82\xe7\xbb\x91\xe5\xae\x9a\xe5\x86\xb2\xe7\xaa\x81\xe6\x97\xb6\xe4\xbf\x9d\xe7\x95\x99\xe6\x97\xa7\xe7\xbb\x91\xe5\xae\x9a\xe5\xb9\xb6\xe8\xbf\x94\xe5\x9b\x9e false\xe3\x80\x82 */" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionComponent.h" },
		{ "ToolTip", "\xe4\xbc\xa0\xe7\xa9\xba\xe6\x81\xa2\xe5\xa4\x8d\xe8\x87\xaa\xe5\x8a\xa8\xe9\x80\x89\xe6\x8b\xa9\xe3\x80\x82\xe7\xbb\x91\xe5\xae\x9a\xe5\x86\xb2\xe7\xaa\x81\xe6\x97\xb6\xe4\xbf\x9d\xe7\x95\x99\xe6\x97\xa7\xe7\xbb\x91\xe5\xae\x9a\xe5\xb9\xb6\xe8\xbf\x94\xe5\x9b\x9e false\xe3\x80\x82" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InMesh_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetTargetMesh constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InMesh;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((WcBoneHitReactionComponent_eventSetTargetMesh_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetTargetMesh constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetTargetMesh Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_InMesh = { "InMesh", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(WcBoneHitReactionComponent_eventSetTargetMesh_Parms, InMesh), Z_Construct_UClass_USkeletalMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InMesh_MetaData), NewProp_InMesh_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(WcBoneHitReactionComponent_eventSetTargetMesh_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_InMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetTargetMesh Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UWcBoneHitReactionComponent, nullptr, "SetTargetMesh", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::WcBoneHitReactionComponent_eventSetTargetMesh_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::WcBoneHitReactionComponent_eventSetTargetMesh_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWcBoneHitReactionComponent_SetTargetMesh(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UWcBoneHitReactionComponent::execSetTargetMesh)
{
	P_GET_OBJECT(USkeletalMeshComponent,Z_Param_InMesh);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SetTargetMesh(Z_Param_InMesh);
	P_NATIVE_END;
}
// ********** End Class UWcBoneHitReactionComponent Function SetTargetMesh *************************

// ********** Begin Class UWcBoneHitReactionComponent **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UWcBoneHitReactionComponent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Animation" },
		{ "Comment", "/** \xe5\x91\xbd\xe4\xb8\xad\xe7\xa1\xae\xe8\xae\xa4\xe7\x94\xb1\xe8\xb0\x83\xe7\x94\xa8\xe6\x96\xb9\xe8\xb4\x9f\xe8\xb4\xa3\xe3\x80\x82\xe6\xaf\x8f\xe4\xb8\xaa\xe7\xbb\x84\xe4\xbb\xb6\xe7\xae\xa1\xe7\x90\x86\xe4\xb8\x80\xe4\xb8\xaa\xe9\xa9\xb1\xe5\x8a\xa8\xe7\xbd\x91\xe6\xa0\xbc\xe7\x9a\x84\xe7\x8b\xac\xe7\xab\x8b\xe5\x8f\x97\xe5\x87\xbb\xe6\x97\xb6\xe9\x92\x9f\xe3\x80\x82 */" },
		{ "DisplayName", "Wc Bone Hit Reaction" },
		{ "IncludePath", "WcBoneHitReactionComponent.h" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionComponent.h" },
		{ "ToolTip", "\xe5\x91\xbd\xe4\xb8\xad\xe7\xa1\xae\xe8\xae\xa4\xe7\x94\xb1\xe8\xb0\x83\xe7\x94\xa8\xe6\x96\xb9\xe8\xb4\x9f\xe8\xb4\xa3\xe3\x80\x82\xe6\xaf\x8f\xe4\xb8\xaa\xe7\xbb\x84\xe4\xbb\xb6\xe7\xae\xa1\xe7\x90\x86\xe4\xb8\x80\xe4\xb8\xaa\xe9\xa9\xb1\xe5\x8a\xa8\xe7\xbd\x91\xe6\xa0\xbc\xe7\x9a\x84\xe7\x8b\xac\xe7\xab\x8b\xe5\x8f\x97\xe5\x87\xbb\xe6\x97\xb6\xe9\x92\x9f\xe3\x80\x82" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Config_MetaData[] = {
		{ "Category", "Bone Hit Reaction" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseWorldTime_MetaData[] = {
		{ "Category", "Bone Hit Reaction" },
		{ "Comment", "/** \xe9\xbb\x98\xe8\xae\xa4\xe8\xb7\x9f\xe9\x9a\x8f\xe8\xa7\x92\xe8\x89\xb2\xe5\x80\x8d\xe7\x8e\x87\xe3\x80\x82\xe5\x90\xaf\xe7\x94\xa8\xe5\x90\x8e\xe5\x8f\xaa\xe8\xb7\x9f\xe9\x9a\x8f\xe4\xb8\x96\xe7\x95\x8c\xe6\x97\xb6\xe7\xbc\x93\xe5\x92\x8c\xe6\x9a\x82\xe5\x81\x9c\xe3\x80\x82 */" },
		{ "ModuleRelativePath", "Public/WcBoneHitReactionComponent.h" },
		{ "ToolTip", "\xe9\xbb\x98\xe8\xae\xa4\xe8\xb7\x9f\xe9\x9a\x8f\xe8\xa7\x92\xe8\x89\xb2\xe5\x80\x8d\xe7\x8e\x87\xe3\x80\x82\xe5\x90\xaf\xe7\x94\xa8\xe5\x90\x8e\xe5\x8f\xaa\xe8\xb7\x9f\xe9\x9a\x8f\xe4\xb8\x96\xe7\x95\x8c\xe6\x97\xb6\xe7\xbc\x93\xe5\x92\x8c\xe6\x9a\x82\xe5\x81\x9c\xe3\x80\x82" },
	};
#endif // WITH_METADATA

// ********** Begin Class UWcBoneHitReactionComponent constinit property declarations **************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Config;
	static void NewProp_bUseWorldTime_SetBit(void* Obj)
	{
		((UWcBoneHitReactionComponent*)Obj)->bUseWorldTime = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseWorldTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UWcBoneHitReactionComponent constinit property declarations ****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AddHit"), .Pointer = &UWcBoneHitReactionComponent::execAddHit },
		{ .NameUTF8 = UTF8TEXT("AddHitFromHitResult"), .Pointer = &UWcBoneHitReactionComponent::execAddHitFromHitResult },
		{ .NameUTF8 = UTF8TEXT("GetTargetMesh"), .Pointer = &UWcBoneHitReactionComponent::execGetTargetMesh },
		{ .NameUTF8 = UTF8TEXT("HasActiveReactions"), .Pointer = &UWcBoneHitReactionComponent::execHasActiveReactions },
		{ .NameUTF8 = UTF8TEXT("ResetReactions"), .Pointer = &UWcBoneHitReactionComponent::execResetReactions },
		{ .NameUTF8 = UTF8TEXT("SetReactionConfig"), .Pointer = &UWcBoneHitReactionComponent::execSetReactionConfig },
		{ .NameUTF8 = UTF8TEXT("SetTargetMesh"), .Pointer = &UWcBoneHitReactionComponent::execSetTargetMesh },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UWcBoneHitReactionComponent_AddHit, "AddHit" }, // 7d7c1b6703ad90e8d131fa9880dbad8472d7eed2
		{ &Z_Construct_UFunction_UWcBoneHitReactionComponent_AddHitFromHitResult, "AddHitFromHitResult" }, // 671c2833acb003e55ae777905cf969e9a82a66dc
		{ &Z_Construct_UFunction_UWcBoneHitReactionComponent_GetTargetMesh, "GetTargetMesh" }, // be3703f7cddaecb6802fd5f89c24e1f1b6035e34
		{ &Z_Construct_UFunction_UWcBoneHitReactionComponent_HasActiveReactions, "HasActiveReactions" }, // 8b4451910c5bc2bed33e6deb27cb1f9034676c49
		{ &Z_Construct_UFunction_UWcBoneHitReactionComponent_ResetReactions, "ResetReactions" }, // ba1aab0c03d794ff4483177e2d0a511b9c2e9cf3
		{ &Z_Construct_UFunction_UWcBoneHitReactionComponent_SetReactionConfig, "SetReactionConfig" }, // 4f2a62fffd2bd0eea9aaa45b5462db919ffc0b7f
		{ &Z_Construct_UFunction_UWcBoneHitReactionComponent_SetTargetMesh, "SetTargetMesh" }, // e8ca5d8c01822da21aa0ee2669e6b5039a13a6f2
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWcBoneHitReactionComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UWcBoneHitReactionComponent Property Definitions *************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Config = { "Config", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UWcBoneHitReactionComponent, Config), Z_Construct_UClass_UWcBoneHitReactionConfig, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Config_MetaData), NewProp_Config_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bUseWorldTime = { "bUseWorldTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UWcBoneHitReactionComponent), &UHT_STATICS::NewProp_bUseWorldTime_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseWorldTime_MetaData), NewProp_bUseWorldTime_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Config,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bUseWorldTime,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UWcBoneHitReactionComponent Property Definitions ***************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ProceduralBoneHit,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UWcBoneHitReactionComponent,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UWcBoneHitReactionComponent_StaticRegisterNativesUWcBoneHitReactionComponent()
{
	UClass* Class = UWcBoneHitReactionComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWcBoneHitReactionComponent;
UClass* Z_Construct_UClass_UWcBoneHitReactionComponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UWcBoneHitReactionComponent;
		if (!Z_Registration_Info_UClass_UWcBoneHitReactionComponent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("WcBoneHitReactionComponent"),
				Z_Registration_Info_UClass_UWcBoneHitReactionComponent.InnerSingleton,
				UWcBoneHitReactionComponent_StaticRegisterNativesUWcBoneHitReactionComponent,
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
		return Z_Registration_Info_UClass_UWcBoneHitReactionComponent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UWcBoneHitReactionComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWcBoneHitReactionComponent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UWcBoneHitReactionComponent.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UWcBoneHitReactionComponent);
UWcBoneHitReactionComponent::~UWcBoneHitReactionComponent() {}
// ********** End Class UWcBoneHitReactionComponent ************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Unreal_Projects_BoneHitPluginDemo_BuildArtifacts_ProceduralBoneHit_HostProject_Plugins_ProceduralBoneHit_Source_ProceduralBoneHit_Public_WcBoneHitReactionComponent_h__Script_ProceduralBoneHit_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWcBoneHitReactionComponent, TEXT("UWcBoneHitReactionComponent"), &Z_Registration_Info_UClass_UWcBoneHitReactionComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWcBoneHitReactionComponent), 3167423510U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_BoneHitPluginDemo_BuildArtifacts_ProceduralBoneHit_HostProject_Plugins_ProceduralBoneHit_Source_ProceduralBoneHit_Public_WcBoneHitReactionComponent_h__Script_ProceduralBoneHit_d1b14463d2a34ff19bef49e9c09572c90c12b7ca{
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
