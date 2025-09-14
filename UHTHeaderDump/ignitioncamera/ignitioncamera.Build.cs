using UnrealBuildTool;

public class ignitioncamera : ModuleRules {
    public ignitioncamera(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "CinematicCamera",
            "Core",
            "CoreUObject",
            "Engine",
            "ignitioncore",
            "ignitioninput",
            "ignitionphysics",
        });
    }
}
