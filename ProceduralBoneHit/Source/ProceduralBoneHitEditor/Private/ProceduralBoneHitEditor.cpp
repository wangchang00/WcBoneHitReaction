#include "Modules/ModuleManager.h"
#include "AssetToolsModule.h"
#include "BoneHitReactionAssetEditor.h"

class FWcBoneHitEditorModule final : public IModuleInterface
{
public:
	virtual void StartupModule() override
	{
		auto& Tools = FModuleManager::LoadModuleChecked<FAssetToolsModule>("AssetTools").Get();
		Action = MakeShared<FAssetTypeActions_WcBoneHitReaction>(EAssetTypeCategories::Animation);
		Tools.RegisterAssetTypeActions(Action.ToSharedRef());
	}

	virtual void ShutdownModule() override
	{
		if (auto* Module = FModuleManager::GetModulePtr<FAssetToolsModule>("AssetTools"); Module && Action)
		{
			Module->Get().UnregisterAssetTypeActions(Action.ToSharedRef());
		}
		Action.Reset();
	}
private:
	TSharedPtr<IAssetTypeActions> Action;
};

IMPLEMENT_MODULE(FWcBoneHitEditorModule, ProceduralBoneHitEditor)
