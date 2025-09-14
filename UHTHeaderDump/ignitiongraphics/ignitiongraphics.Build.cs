using UnrealBuildTool;

public class ignitiongraphics : ModuleRules {
    public ignitiongraphics(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "Landscape",
            "LevelSequence",
            "ignitioncore",
            "ignitiongameplay",
            "ignitionphysics",
            "ignitionrendering",
            "ignitionservices",
        });
    }
}
