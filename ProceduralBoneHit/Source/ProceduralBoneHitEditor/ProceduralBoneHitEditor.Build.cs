using UnrealBuildTool;

public class ProceduralBoneHitEditor : ModuleRules
{
	public ProceduralBoneHitEditor(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
		PrivateDependencyModuleNames.AddRange(new[] { "Core", "CoreUObject", "Engine", "ProceduralBoneHit", "ApplicationCore", "AdvancedPreviewScene", "AssetTools", "AssetRegistry", "EditorFramework", "InputCore", "PropertyEditor", "Slate", "SlateCore", "ToolMenus", "UnrealEd" });
	}
}
