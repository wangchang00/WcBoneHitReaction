#include "AnimGraphNode_WcBoneHitReaction.h"

FText UAnimGraphNode_WcBoneHitReaction::GetNodeTitle(ENodeTitleType::Type TitleType) const
{
	return NSLOCTEXT("WcBoneHitReaction", "Title", "Wc Bone Hit Reaction");
}

FText UAnimGraphNode_WcBoneHitReaction::GetTooltipText() const
{
	return NSLOCTEXT("WcBoneHitReaction", "Tooltip", "在角色驱动骨架上叠加局部受击旋转。连接在受击 Slot 后，Alpha 为 0 时保留原姿势。");
}

FString UAnimGraphNode_WcBoneHitReaction::GetNodeCategory() const
{
	return TEXT("Wc|Hit Reaction");
}
