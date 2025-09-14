using UnrealBuildTool;

public class ignitionumg : ModuleRules {
    public ignitionumg(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "InputCore",
            "MediaAssets",
            "Slate",
            "SlateCore",
            "UMG",
            "ignitionaudio",
            "ignitioncore",
        });
    }
}
