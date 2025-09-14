using UnrealBuildTool;

public class OnlineSubsystemEOSAuthDiscord : ModuleRules {
    public OnlineSubsystemEOSAuthDiscord(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "OnlineSubsystemEOS",
        });
    }
}
