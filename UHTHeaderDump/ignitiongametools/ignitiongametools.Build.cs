using UnrealBuildTool;

public class ignitiongametools : ModuleRules {
    public ignitiongametools(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "AIModule",
            "Core",
            "CoreUObject",
            "Engine",
            "ignitioncore",
            "ignitiongameplay",
            "ignitionphysics",
            "ignitiontools",
        });
    }
}
