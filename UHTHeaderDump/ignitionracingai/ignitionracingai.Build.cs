using UnrealBuildTool;

public class ignitionracingai : ModuleRules {
    public ignitionracingai(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "AIModule",
            "Core",
            "CoreUObject",
            "Engine",
            "ignitioncore",
            "ignitionphysics",
            "ignitionreinforce",
        });
    }
}
