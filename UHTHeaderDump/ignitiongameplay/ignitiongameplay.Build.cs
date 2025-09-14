using UnrealBuildTool;

public class ignitiongameplay : ModuleRules {
    public ignitiongameplay(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "AIModule",
            "AnimGraphRuntime",
            "ApexDestruction",
            "CinematicCamera",
            "Core",
            "CoreUObject",
            "Engine",
            "Foliage",
            "IgnitionAIReinforce",
            "IgnitionAIReinforceTraining",
            "IgnitionNetwork",
            "IgnitionOnline",
            "InputCore",
            "LevelSequence",
            "MediaAssets",
            "MovieSceneCapture",
            "OnlineSubsystem",
            "OnlineSubsystemUtils",
            "PhysicsCore",
            "ProceduralMeshComponent",
            "SlateCore",
            "UMG",
            "ignitionaudio",
            "ignitioncamera",
            "ignitioncore",
            "ignitioninput",
            "ignitionphysics",
            "ignitionracingai",
            "ignitionreinforce",
            "ignitionreinforcetraining",
            "ignitionrendering",
            "ignitionservices",
            "ignitiontools",
            "ignitionumg",
        });
    }
}
