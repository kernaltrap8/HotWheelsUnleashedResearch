enum class EBPCurveInterpMode {
    BPCIM_Linear = 0,
    BPIM_Constant = 1,
    BPIM_Cubic = 2,
    BPIM_None = 3,
    EBPCurveInterpMode_MAX = 4,
};

enum class EBPCurveTangentMode {
    BPCTM_Auto = 0,
    BPCTM_User = 1,
    BPCTM_Break = 2,
    BPCTM_None = 3,
    BPCTM_MAX = 4,
};

enum class EDeferredTaskQueueType {
    OnPostLoadMap = 0,
    OnSessionDestroyed = 1,
    EDeferredTaskQueueType_MAX = 2,
};

enum class EGpuTextureCompressionFormat {
    TCF_DXT1 = 0,
    TCF_DXT1_SRGB = 1,
    TCF_DXT5 = 2,
    TCF_DXT5_SRGB = 3,
    TCF_BC4_UNORM = 4,
    TCF_BC5_UNORM = 5,
    TCF_MAX = 6,
};

enum class EIgnitionClientPlatform {
    None = 0,
    Luna = 1,
    Blacknut = 2,
    EpicGamesStore = 3,
    eSportLive = 4,
    PluginDigital = 5,
    EIgnitionClientPlatform_MAX = 6,
};

enum class EIgnitionGraphNodeFlags {
    kInput = 1,
    EIgnitionGraphNodeFlags_MAX = 2,
};

enum class EIgnitionPlatform {
    Windows = 0,
    PS4 = 1,
    XboxOne = 2,
    Switch = 3,
    Linux = 4,
    Stadia = 5,
    PS5 = 6,
    XSX = 7,
    All = 8,
    EIgnitionPlatform_MAX = 9,
};

enum class EIgnitionPlatformConfiguration {
    Any = 0,
    Default = 1,
    Handheld = 2,
    EIgnitionPlatformConfiguration_MAX = 3,
};

enum class EIgnitionPlatformHardware {
    Windows = 0,
    XboxOne = 1,
    XboxOneS = 2,
    XboxOneScorpio = 3,
    PS4 = 4,
    PS4Neo = 5,
    Switch = 6,
    Linux = 7,
    Stadia = 8,
    PS5 = 9,
    XSXLockhart = 10,
    XSXAnaconda = 11,
    XboxOneLockhart = 12,
    XboxOneAnaconda = 13,
    Unknown = 14,
    EIgnitionPlatformHardware_MAX = 15,
};

enum EIgnitionSplineType {
    SplineType_LeftBorder = 0,
    SplineType_RightBorder = 1,
    SplineType_LeftRespawn = 2,
    SplineType_RightRespawn = 3,
    SplineType_CameraSpline = 4,
    SplineType_MAX = 5,
};

enum class ERaceElementPhase {
    InitRace = 0,
    SetupRace = 1,
    StartRace = 2,
    RestartRace = 3,
    EndRace = 4,
    UninitRace = 5,
    UnmanagedPhase = 6,
    ERaceElementPhase_MAX = 7,
};

enum class ERacelineFlatType {
    Naive = 0,
    Academic = 1,
    XYFlatten = 2,
    ERacelineFlatType_MAX = 3,
};

enum class EStreamerState {
    Idle = 0,
    Recording = 1,
    Playback = 2,
    EStreamerState_MAX = 3,
};

enum class ETextCase {
    ENormal = 0,
    EUpperCase = 1,
    ELowerCase = 2,
    ETextCase_MAX = 3,
};

enum class ETextureCompressionType {
    TC_PNG = 0,
    TC_JPEG = 1,
    TC_GJPEG = 2,
    TC_BMP = 3,
    TC_ICO = 4,
    TC_EXR = 5,
    TC_ICNS = 6,
    TC_NONE = 7,
    TC_MAX = 8,
};

enum class EValidityPins {
    Valid = 0,
    NotValid = 1,
    EValidityPins_MAX = 2,
};

enum class EWeatherParamType {
    Empty = 0,
    Float = 1,
    FloatCurve = 2,
    Color = 3,
    ColorCurve = 4,
    AssetRef = 5,
    EWeatherParamType_MAX = 6,
};

enum class FIgnitionSampledTrackSplineBorderSelectionMode {
    CloserPoint = 0,
    CloserSampled = 1,
    TangentPoint = 2,
    TangentPaired = 3,
    Precise = 4,
    FIgnitionSampledTrackSplineBorderSelectionMode_MAX = 5,
};

