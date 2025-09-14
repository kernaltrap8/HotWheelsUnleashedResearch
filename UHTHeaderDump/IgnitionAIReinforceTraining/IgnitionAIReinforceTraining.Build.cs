using UnrealBuildTool;

public class IgnitionAIReinforceTraining : ModuleRules {
    public IgnitionAIReinforceTraining(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "IgnitionAIReinforce",
            "ignitioncore",
            "ignitionphysics",
            "ignitionreinforce",
            "ignitionreinforcetraining",
        });
    }
}
