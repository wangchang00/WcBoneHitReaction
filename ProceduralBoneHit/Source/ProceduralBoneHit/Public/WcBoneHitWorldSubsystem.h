#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "WcBoneHitWorldSubsystem.generated.h"

class USkeletalMeshComponent;
class UWcBoneHitReactionComponent;

/** 每个世界一个弱引用表。动画线程只读快照，绝不访问注册表。 */
UCLASS()
class PROCEDURALBONEHIT_API UWcBoneHitWorldSubsystem : public UWorldSubsystem
{
	GENERATED_BODY()

public:
	UWcBoneHitReactionComponent* Find(USkeletalMeshComponent* Mesh) const;
	virtual bool DoesSupportWorldType(EWorldType::Type WorldType) const override;

private:
	friend class UWcBoneHitReactionComponent;
	bool RegisterMesh(USkeletalMeshComponent* Mesh, UWcBoneHitReactionComponent* Component);
	void UnregisterMesh(TWeakObjectPtr<USkeletalMeshComponent> Mesh, UWcBoneHitReactionComponent* Component);
	TMap<TWeakObjectPtr<USkeletalMeshComponent>, TWeakObjectPtr<UWcBoneHitReactionComponent>> Bindings;
};
