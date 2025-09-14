using UnrealBuildTool;

public class ignitionaudio : ModuleRules {
    public ignitionaudio(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "GameplayTags",
            "ignitioncamera",
            "ignitioncore",
            "ignitionphysics",
            "ignitionservices",
        });
    }
}
