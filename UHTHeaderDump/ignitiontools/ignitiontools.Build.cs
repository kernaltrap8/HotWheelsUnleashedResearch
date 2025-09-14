using UnrealBuildTool;

public class ignitiontools : ModuleRules {
    public ignitiontools(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "Foliage",
            "LevelSequence",
            "ProceduralMeshComponent",
            "ignitioncore",
        });
    }
}
