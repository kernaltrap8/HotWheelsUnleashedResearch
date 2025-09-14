using UnrealBuildTool;

public class OnlineSubsystemEOSAuthSteam : ModuleRules {
    public OnlineSubsystemEOSAuthSteam(ReadOnlyTargetRules Target) : base(Target) {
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
