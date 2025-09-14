using UnrealBuildTool;

public class ignitioncore : ModuleRules {
    public ignitioncore(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "Foliage",
            "GameplayTags",
            "Landscape",
            "LevelSequence",
            "MediaAssets",
            "PhysicsCore",
        });
    }
}
