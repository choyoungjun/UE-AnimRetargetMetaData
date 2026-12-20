using UnrealBuildTool;
public class AnimRetargetMetaData : ModuleRules
{
    public AnimRetargetMetaData(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        PublicDependencyModuleNames.AddRange(new[] { "Core", "CoreUObject", "Engine" });
    }
}
