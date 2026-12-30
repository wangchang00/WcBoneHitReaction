#include "WcBoneHitReactionCalculator.h"

#include "WcBoneHitForceSolver.h"
#include "WcBoneHitPoseSolver.h"
#include "WcBoneHitResponse.h"
#include "WcBoneHitReactionConfig.h"
#include "Components/SkeletalMeshComponent.h"

bool FWcBoneHitReactionCalculator::AddHit(const USkeletalMeshComponent& Mesh, const UWcBoneHitReactionConfig& Config,
	FName Bone, const FVector& Point, const FVector& Direction, double Time
#if WITH_EDITOR
	, TMap<FName, FJointDebug>* DebugJoints
#endif
)
{
	if (Point.ContainsNaN() || Direction.ContainsNaN() || Direction.IsNearlyZero()) return false;

	const int32 Index = Config.FindRegion(Mesh.GetSkeletalMeshAsset(), Bone);
	if (Index == INDEX_NONE) return false;
	const FWcBoneHitRegion& Region = Config.Regions[Index];
	if (Region.RecoveryTime <= 0.f || Region.PeakAngle <= 0.f) return false;

	Impulses.RemoveAllSwap([Time](const FWcBoneHitImpulse& I) { return I.IsExpired(Time); });
	const int32 Before = Impulses.Num();
	FWcBoneHitForceSolver::AppendImpulses(Mesh, Region, Point, Direction, Time, Impulses
#if WITH_EDITOR
		, DebugJoints
#endif
	);
	return Impulses.Num() > Before;
}

bool FWcBoneHitReactionCalculator::HasPendingImpulses(double Time) const
{
	// 尚未到达响应延迟的骨骼也要保留，否则计时器会提前停下。
	return Impulses.ContainsByPredicate([Time](const FWcBoneHitImpulse& I) { return !I.IsExpired(Time); });
}

void FWcBoneHitReactionCalculator::Sample(double Time, float MaxBoneAngle, FWcBoneHitRotations& OutRotations, bool bDirectOnly)
{
	SampleAtTime(Time, MaxBoneAngle, OutRotations, bDirectOnly);
	Impulses.RemoveAllSwap([Time](const FWcBoneHitImpulse& I) { return I.IsExpired(Time); }, EAllowShrinking::No);
}

void FWcBoneHitReactionCalculator::SampleAtTime(double Time, float MaxBoneAngle, FWcBoneHitRotations& OutRotations, bool bDirectOnly) const
{
	FWcBoneHitResponse Response(OutRotations, bDirectOnly);
	Response.Sample(Impulses, Time, MaxBoneAngle);
}

void FWcBoneHitReactionCalculator::ApplyToPose(FCompactPose& Pose, const FWcBoneHitRotations& Rotations, float Alpha)
{
	FWcBoneHitPoseSolver Solver(Rotations, Alpha);
	Solver.Apply(Pose);
}
