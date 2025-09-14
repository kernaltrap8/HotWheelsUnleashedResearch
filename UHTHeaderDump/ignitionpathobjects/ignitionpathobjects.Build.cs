using UnrealBuildTool;

public class ignitionpathobjects : ModuleRules {
    public ignitionpathobjects(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "ignitioncore",
            "ignitionpath",
        });
    }
}
