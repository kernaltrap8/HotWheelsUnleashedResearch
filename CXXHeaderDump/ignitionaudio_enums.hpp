enum class EIgnitionAudioManagerComponentMode {
    EAlwaysActive = 0,
    ESinglePlayer = 1,
    ESplitScreen = 2,
    EIgnitionAudioManagerComponentMode_MAX = 3,
};

enum class EIgnitionAudioPlayerGameMode {
    kIgnitionAudio_SinglePlayerMode = 0,
    kIgnitionAudio_SplitScreenMode = 1,
    kIgnitionAudio_MAX = 2,
};

enum EIgnitionAudioProviderType {
    NoAudioProvider = 0,
    FMODStudio = 1,
    Wwise = 2,
    EIgnitionAudioProviderType_MAX = 3,
};

enum class EIgnitionAudioSpeakerSpatialization {
    kIgnitionAudio_PrimaryPlayerOnRightSpeakers = 0,
    kIgnitionAudio_PrimaryPlayerOnLeftSpeakers = 1,
    kIgnitionAudio_MAX = 2,
};

enum EIgnitionMusicCommnadType {
    Play = 0,
    Stop = 1,
    Pause = 2,
    Resume = 3,
    EIgnitionMusicCommnadType_MAX = 4,
};

enum class EIgnitionVehicleAudioPart {
    VAP_Engine = 0,
    VAP_Exhaust = 1,
    VAP_Engine_LOD = 3,
    VAP_Transmission = 4,
    VAP_Collision = 5,
    VAP_Scratch = 6,
    VAP_PilotCollision = 7,
    VAP_PilotScratch = 8,
    VAP_Backfire = 9,
    VAP_Supercharger = 10,
    VAP_Brake = 11,
    VAP_GearChange = 12,
    VAP_WindEffect = 13,
    VAP_BackfireOnGearSwitch = 14,
    VAP_Wheel = 100,
    VAP_WheelLanding = 200,
    VAP_MAX = 201,
};

enum EPlayerInteriorParameterSelectionFunction {
    Max = 0,
    Min = 1,
    Average = 2,
    Median = 3,
};

