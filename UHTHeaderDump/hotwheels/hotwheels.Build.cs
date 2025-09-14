using UnrealBuildTool;

public class hotwheels : ModuleRules {
    public hotwheels(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "AkAudio",
            "Core",
            "CoreUObject",
            "Engine",
            "IgnitionNetwork",
            "IgnitionOnline",
            "InputCore",
            "LevelSequence",
            "OnlineSubsystem",
            "OnlineSubsystemUtils",
            "PhysicsCore",
            "ProceduralMeshComponent",
            "SlateCore",
            "UMG",
            "ignitionaudio",
            "ignitioncamera",
            "ignitioncore",
            "ignitiongameplay",
            "ignitiongraphics",
            "ignitioninput",
            "ignitionpath",
            "ignitionpathcontrol",
            "ignitionpathmesh",
            "ignitionpathobjects",
            "ignitionphysics",
            "ignitionracingai",
            "ignitionrendering",
            "ignitionservices",
            "ignitionumg",
        });
    }
}
