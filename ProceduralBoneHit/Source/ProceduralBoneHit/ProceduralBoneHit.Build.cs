using UnrealBuildTool;

public class ProceduralBoneHit : ModuleRules
{
	public ProceduralBoneHit(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
		PublicDependencyModuleNames.AddRange(new[] { "Core", "CoreUObject", "Engine", "AnimGraphRuntime" });
	}
}
