using UnrealBuildTool;

public class IgnitionOnline : ModuleRules {
    public IgnitionOnline(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "IgnitionNetwork",
            "OnlineSubsystemUtils",
            "UMG",
            "ignitioncore",
            "ignitionservices",
            "ignitionumg",
        });
    }
}
