#include "WcBoneHitWorldSubsystem.h"

#include "Components/SkeletalMeshComponent.h"
#include "WcBoneHitReactionComponent.h"

bool UWcBoneHitWorldSubsystem::DoesSupportWorldType(EWorldType::Type WorldType) const
{
	return WorldType == EWorldType::Game || WorldType == EWorldType::PIE || WorldType == EWorldType::GamePreview;
}

UWcBoneHitReactionComponent* UWcBoneHitWorldSubsystem::Find(USkeletalMeshComponent* Mesh) const
{
	check(IsInGameThread());
	const auto* Entry = Bindings.Find(Mesh);
	return Entry ? Entry->Get() : nullptr;
}

bool UWcBoneHitWorldSubsystem::RegisterMesh(USkeletalMeshComponent* Mesh, UWcBoneHitReactionComponent* Component)
{
	check(IsInGameThread());
	if (auto* Current = Find(Mesh); Current && Current != Component)
	{
		UE_LOG(LogTemp, Warning, TEXT("WcBoneHit: %s already bound to %s"), *Mesh->GetPathName(), *Current->GetPathName());
		return false;
	}
	Bindings.Add(Mesh, Component);
	return true;
}

void UWcBoneHitWorldSubsystem::UnregisterMesh(TWeakObjectPtr<USkeletalMeshComponent> Mesh, UWcBoneHitReactionComponent* Component)
{
	check(IsInGameThread());
	const auto* Current = Bindings.Find(Mesh);
	if (Current && (!Current->IsValid() || Current->Get() == Component)) Bindings.Remove(Mesh);
}
