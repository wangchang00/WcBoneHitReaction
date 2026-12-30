#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Engine/HitResult.h"
#include "WcBoneHitReactionCalculator.h"
#include "WcBoneHitReactionComponent.generated.h"

class UWcBoneHitReactionConfig;
class USkeletalMeshComponent;

/** 命中确认由调用方负责。每个组件管理一个驱动网格的独立受击时钟。 */
UCLASS(ClassGroup=(Animation), meta=(BlueprintSpawnableComponent, DisplayName="Wc Bone Hit Reaction"))
class PROCEDURALBONEHIT_API UWcBoneHitReactionComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UWcBoneHitReactionComponent();

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Bone Hit Reaction")
	TObjectPtr<UWcBoneHitReactionConfig> Config;

	/** 默认跟随角色倍率。启用后只跟随世界时缓和暂停。 */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Bone Hit Reaction")
	bool bUseWorldTime = false;

	/** 命中点和受力方向均为世界空间。方向从攻击方指向受击者，长度不影响角度。成功添加冲量时返回 true。 */
	UFUNCTION(BlueprintCallable, Category="Bone Hit Reaction")
	bool AddHit(FName HitBone, FVector HitLocation, FVector HitDirection);

	/** 取 BoneName 与 ImpactPoint。命中判定、方向推导由外部系统负责。 */
	UFUNCTION(BlueprintCallable, Category="Bone Hit Reaction")
	bool AddHitFromHitResult(const FHitResult& HitResult, FVector HitDirection);

	UFUNCTION(BlueprintCallable, Category="Bone Hit Reaction")
	void ResetReactions();

	UFUNCTION(BlueprintPure, Category="Bone Hit Reaction")
	bool HasActiveReactions() const;

	/** 更换资产会清空旧冲量，传空关闭受击。 */
	UFUNCTION(BlueprintCallable, Category="Bone Hit Reaction")
	void SetReactionConfig(UWcBoneHitReactionConfig* InConfig);

	/** 传空恢复自动选择。绑定冲突时保留旧绑定并返回 false。 */
	UFUNCTION(BlueprintCallable, Category="Bone Hit Reaction")
	bool SetTargetMesh(USkeletalMeshComponent* InMesh);

	UFUNCTION(BlueprintPure, Category="Bone Hit Reaction")
	USkeletalMeshComponent* GetTargetMesh() const { return BoundMesh.Get(); }

	/** 仅由动画节点在游戏线程 PreUpdate 阶段调用。 */
	void GetPoseSnapshot(FWcBoneHitRotations& OutRotations);
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* TickFunction) override;

protected:
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type Reason) override;
	virtual void OnRegister() override;
	virtual void OnUnregister() override;

private:
	bool BindMesh(USkeletalMeshComponent* InMesh);
	void UnbindMesh();
	double UpdateReactionTime();
	double ReadReactionTime() const;
	TWeakObjectPtr<USkeletalMeshComponent> RequestedMesh;
	TWeakObjectPtr<USkeletalMeshComponent> BoundMesh;
	double LastWorldTime = -1.0;
	double ReactionTime = 0.0;
	FWcBoneHitReactionCalculator Calculator;
};
