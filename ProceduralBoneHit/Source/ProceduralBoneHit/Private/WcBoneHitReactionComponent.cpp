#include "WcBoneHitReactionComponent.h"

#include "Components/SkeletalMeshComponent.h"
#include "Engine/World.h"
#include "GameFramework/Character.h"
#include "WcBoneHitReactionConfig.h"
#include "WcBoneHitWorldSubsystem.h"

UWcBoneHitReactionComponent::UWcBoneHitReactionComponent()
{
	PrimaryComponentTick.bCanEverTick = true;
	PrimaryComponentTick.bStartWithTickEnabled = false;
	bAutoActivate = true;
}

void UWcBoneHitReactionComponent::BeginPlay()
{
	Super::BeginPlay();
	SetComponentTickEnabled(false);
	BindMesh(RequestedMesh.Get());
}

void UWcBoneHitReactionComponent::EndPlay(const EEndPlayReason::Type Reason)
{
	UnbindMesh();
	Super::EndPlay(Reason);
}

void UWcBoneHitReactionComponent::OnRegister()
{
	Super::OnRegister();
	if (HasBegunPlay()) BindMesh(RequestedMesh.Get());
}

void UWcBoneHitReactionComponent::OnUnregister()
{
	UnbindMesh();
	Super::OnUnregister();
}

bool UWcBoneHitReactionComponent::SetTargetMesh(USkeletalMeshComponent* InMesh)
{
	if (InMesh && (!IsValid(InMesh) || InMesh->GetOwner() != GetOwner())) return false;
	if (HasBegunPlay() && IsRegistered() && !BindMesh(InMesh)) return false;
	RequestedMesh = InMesh;
	return true;
}

bool UWcBoneHitReactionComponent::BindMesh(USkeletalMeshComponent* InMesh)
{
	AActor* Owner = GetOwner();
	if (!IsValid(Owner) || !GetWorld()) return false;
	if (!InMesh)
	{
		if (auto* Character = Cast<ACharacter>(Owner)) InMesh = Character->GetMesh();
		if (!InMesh)
		{
			TInlineComponentArray<USkeletalMeshComponent*> Meshes(Owner);
			if (Meshes.Num() != 1)
			{
				UE_LOG(LogTemp, Warning, TEXT("WcBoneHit: %s has %d skeletal meshes. Call SetTargetMesh."), *Owner->GetPathName(), Meshes.Num());
				return false;
			}
			InMesh = Meshes[0];
		}
	}
	if (!IsValid(InMesh) || InMesh->GetWorld() != GetWorld() || InMesh->GetOwner() != Owner) return false;
	auto* Registry = GetWorld()->GetSubsystem<UWcBoneHitWorldSubsystem>();
	// 先占用新目标，再解绑旧目标。冲突时原目标和正在播放的冲量不受影响。
	if (!Registry || !Registry->RegisterMesh(InMesh, this)) return false;
	if (InMesh != BoundMesh.Get())
	{
		Registry->UnregisterMesh(BoundMesh, this);
		ResetReactions();
		BoundMesh = InMesh;
	}
	return true;
}

void UWcBoneHitReactionComponent::UnbindMesh()
{
	if (auto* World = GetWorld())
	{
		if (auto* Registry = World->GetSubsystem<UWcBoneHitWorldSubsystem>()) Registry->UnregisterMesh(BoundMesh, this);
	}
	BoundMesh.Reset();
	ResetReactions();
}

void UWcBoneHitReactionComponent::SetReactionConfig(UWcBoneHitReactionConfig* InConfig)
{
	if (Config == InConfig) return;
	ResetReactions();
	Config = InConfig;
}

double UWcBoneHitReactionComponent::ReadReactionTime() const
{
	if (LastWorldTime < 0. || !GetWorld() || !GetOwner()) return ReactionTime;
	const double Rate = bUseWorldTime ? 1. : FMath::Max(0.f, GetOwner()->CustomTimeDilation);
	return ReactionTime + FMath::Max(0., double(GetWorld()->GetTimeSeconds()) - LastWorldTime) * Rate;
}

double UWcBoneHitReactionComponent::UpdateReactionTime()
{
	// 命中、Tick 与动画采样共用时钟，同一世界时刻只累计一次。
	ReactionTime = ReadReactionTime();
	LastWorldTime = GetWorld()->GetTimeSeconds();
	return ReactionTime;
}

bool UWcBoneHitReactionComponent::AddHit(FName HitBone, FVector HitLocation, FVector HitDirection)
{
	check(IsInGameThread());
	auto* Mesh = BoundMesh.Get();
	if (!IsActive() || !IsValid(Config) || !Mesh || !Mesh->GetSkeletalMeshAsset() || HitBone.IsNone() || !GetWorld()) return false;
	const double Time = UpdateReactionTime();
	const bool bAdded = Calculator.AddHit(*Mesh, *Config, HitBone, HitLocation, HitDirection, Time);
	if (bAdded) SetComponentTickEnabled(true);
	else if (!Calculator.HasPendingImpulses(Time)) ResetReactions();
	return bAdded;
}

bool UWcBoneHitReactionComponent::AddHitFromHitResult(const FHitResult& HitResult, FVector HitDirection)
{
	return AddHit(HitResult.BoneName, HitResult.ImpactPoint, HitDirection);
}

bool UWcBoneHitReactionComponent::HasActiveReactions() const
{
	return IsActive() && BoundMesh.IsValid() && IsValid(Config) && Calculator.HasPendingImpulses(ReadReactionTime());
}

void UWcBoneHitReactionComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* TickFunction)
{
	Super::TickComponent(DeltaTime, TickType, TickFunction);
	if (!BoundMesh.IsValid() || !IsValid(Config) || !Calculator.HasPendingImpulses(UpdateReactionTime())) ResetReactions();
}

void UWcBoneHitReactionComponent::GetPoseSnapshot(FWcBoneHitRotations& OutRotations)
{
	check(IsInGameThread());
	if (!IsActive() || !IsValid(Config) || !BoundMesh.IsValid() || !GetWorld() || LastWorldTime < 0.)
	{
		OutRotations.Reset();
		return;
	}
	Calculator.Sample(UpdateReactionTime(), Config->MaxBoneAngle, OutRotations);
}

void UWcBoneHitReactionComponent::ResetReactions()
{
	Calculator.Reset();
	SetComponentTickEnabled(false);
	LastWorldTime = -1.;
	ReactionTime = 0.;
}
