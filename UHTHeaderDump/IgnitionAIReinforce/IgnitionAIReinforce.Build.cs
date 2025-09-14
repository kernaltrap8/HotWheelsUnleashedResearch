using UnrealBuildTool;

public class IgnitionAIReinforce : ModuleRules {
    public IgnitionAIReinforce(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "ignitioncore",
            "ignitionphysics",
            "ignitionreinforce",
            "ignitionreinforcetraining",
        });
    }
}
