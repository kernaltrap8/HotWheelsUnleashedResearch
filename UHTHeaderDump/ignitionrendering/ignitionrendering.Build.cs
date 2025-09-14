using UnrealBuildTool;

public class ignitionrendering : ModuleRules {
    public ignitionrendering(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "AnimGraphRuntime",
            "ApexDestruction",
            "Core",
            "CoreUObject",
            "Engine",
            "GameplayTags",
            "Landscape",
            "LevelSequence",
            "PhysicsCore",
            "ProceduralMeshComponent",
            "UMG",
            "ignitioncore",
            "ignitiongameplay",
            "ignitionshaders",
        });
    }
}
