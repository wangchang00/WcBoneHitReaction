#include "AnimNode_WcBoneHitReaction.h"

#include "Animation/AnimInstance.h"
#include "WcBoneHitWorldSubsystem.h"
#include "Components/SkeletalMeshComponent.h"
#include "Engine/World.h"
#include "WcBoneHitReactionComponent.h"

void FAnimNode_WcBoneHitReaction::PreUpdate(const UAnimInstance* InAnimInstance)
{
	Snapshot.Reset();
	auto* Mesh = InAnimInstance ? InAnimInstance->GetSkelMeshComponent() : nullptr;
	UWorld* World = IsValid(Mesh) ? Mesh->GetWorld() : nullptr;
	if (auto* Registry = World ? World->GetSubsystem<UWcBoneHitWorldSubsystem>() : nullptr)
	{
		if (auto* Component = Registry->Find(Mesh)) Component->GetPoseSnapshot(Snapshot);
	}
}

void FAnimNode_WcBoneHitReaction::Initialize_AnyThread(const FAnimationInitializeContext& Context)
{
	FAnimNode_Base::Initialize_AnyThread(Context);
	Source.Initialize(Context);
}

void FAnimNode_WcBoneHitReaction::CacheBones_AnyThread(const FAnimationCacheBonesContext& Context)
{
	Source.CacheBones(Context);
}

void FAnimNode_WcBoneHitReaction::Update_AnyThread(const FAnimationUpdateContext& Context)
{
	GetEvaluateGraphExposedInputs().Execute(Context);
	Source.Update(Context);
}

void FAnimNode_WcBoneHitReaction::Evaluate_AnyThread(FPoseContext& Output)
{
	Source.Evaluate(Output);
	FWcBoneHitReactionCalculator::ApplyToPose(Output.Pose, Snapshot, Alpha);
}

void FAnimNode_WcBoneHitReaction::GatherDebugData(FNodeDebugData& DebugData)
{
	DebugData.AddDebugItem(DebugData.GetNodeName(this));
	Source.GatherDebugData(DebugData);
}
