enum class EColorBehavior {
    CB_Override = 0,
    CB_Multiply = 1,
    CB_MAX = 2,
};

enum class ECompressionMode {
    BASECOLOR = 0,
    PBR = 1,
    NORMAL = 2,
    AOMASK = 3,
    ECompressionMode_MAX = 4,
};

enum EConfigPixelFormat {
    CPF_Unknown = 0,
    CPF_A32B32G32R32F = 1,
    CPF_B8G8R8A8 = 2,
    CPF_G8 = 3,
    CPF_G16 = 4,
    CPF_DXT1 = 5,
    CPF_DXT3 = 6,
    CPF_DXT5 = 7,
    CPF_UYVY = 8,
    CPF_FloatRGB = 9,
    CPF_FloatRGBA = 10,
    CPF_DepthStencil = 11,
    CPF_ShadowDepth = 12,
    CPF_R32_FLOAT = 13,
    CPF_G16R16 = 14,
    CPF_G16R16F = 15,
    CPF_G16R16F_FILTER = 16,
    CPF_G32R32F = 17,
    CPF_A2B10G10R10 = 18,
    CPF_A16B16G16R16 = 19,
    CPF_D24 = 20,
    CPF_R16F = 21,
    CPF_R16F_FILTER = 22,
    CPF_BC5 = 23,
    CPF_V8U8 = 24,
    CPF_A1 = 25,
    CPF_FloatR11G11B10 = 26,
    CPF_A8 = 27,
    CPF_R32_UINT = 28,
    CPF_R32_SINT = 29,
    CPF_PVRTC2 = 30,
    CPF_PVRTC4 = 31,
    CPF_R16_UINT = 32,
    CPF_R16_SINT = 33,
    CPF_R16G16B16A16_UINT = 34,
    CPF_R16G16B16A16_SINT = 35,
    CPF_R5G6B5_UNORM = 36,
    CPF_R8G8B8A8 = 37,
    CPF_A8R8G8B8 = 38,
    CPF_BC4 = 39,
    CPF_R8G8 = 40,
    CPF_ATC_RGB = 41,
    CPF_ATC_RGBA_E = 42,
    CPF_ATC_RGBA_I = 43,
    CPF_X24_G8 = 44,
    CPF_ETC1 = 45,
    CPF_ETC2_RGB = 46,
    CPF_ETC2_RGBA = 47,
    CPF_R32G32B32A32_UINT = 48,
    CPF_R16G16_UINT = 49,
    CPF_ASTC_4x4 = 50,
    CPF_ASTC_6x6 = 51,
    CPF_ASTC_8x8 = 52,
    CPF_ASTC_10x10 = 53,
    CPF_ASTC_12x12 = 54,
    CPF_BC6H = 55,
    CPF_BC7 = 56,
    CPF_R8_UINT = 57,
    CPF_L8 = 58,
    CPF_XGXR8 = 59,
    CPF_R8G8B8A8_UINT = 60,
    CPF_R8G8B8A8_SNORM = 61,
    CPF_MAX = 62,
};

enum class EDayMoment {
    E_Dawn = 0,
    E_Day = 1,
    E_Dusk = 2,
    E_Night = 3,
    E_Any = 4,
    E_TotConditions = 5,
    E_MAX = 6,
};

enum class EIgnitionBoneSnapAxis {
    X = 0,
    Y = 1,
    Z = 2,
    EIgnitionBoneSnapAxis_MAX = 3,
};

enum class EIgnitionBoneSnapTransform {
    Scale = 0,
    Rotation = 1,
    Translation = 2,
    EIgnitionBoneSnapTransform_MAX = 3,
};

enum class EIgnitionPlayAnimationMode {
    kFireAndForget = 0,
    kFireOnceAndForget = 1,
    kLoopWhile = 2,
    EIgnitionPlayAnimationMode_MAX = 3,
};

enum class EIgnitionRenderToTextureOutputFormat {
    kBGRA8 = 0,
    kDXT5 = 1,
    kDXT1 = 2,
    KBC5_UNORM = 3,
    EIgnitionRenderToTextureOutputFormat_MAX = 4,
};

enum class EIgnitionSceneCaptureStatus {
    ISCS_Ready = 0,
    ISCS_Engaged = 1,
    ISCS_Progress = 2,
    ISCS_Finished = 3,
    ISCS_MAX = 4,
};

enum class EIgnitionTextureChannel {
    Red = 0,
    Green = 1,
    Blue = 2,
    Alpha = 3,
    EIgnitionTextureChannel_MAX = 4,
};

enum class EIgnitionTrackModuleJointState {
    Disjointed = 0,
    Overlapping = 1,
    Jointed = 2,
    EIgnitionTrackModuleJointState_MAX = 3,
};

enum class EIgnitionTrackModuleSide {
    None = 0,
    Left = 1,
    Right = 2,
    EIgnitionTrackModuleSide_MAX = 3,
};

enum class EIgnitionTrackModuleSourceType {
    Tool = 0,
    Mesh = 1,
    Heightmap = 2,
    EIgnitionTrackModuleSourceType_MAX = 3,
};

enum class EIgnitionTrackModuleType {
    StartingGrid = 0,
    Straight = 1,
    Curve = 2,
    Jump = 3,
    Whoops = 4,
    FinishLine = 5,
    Special = 6,
    Holeshot = 7,
    EIgnitionTrackModuleType_MAX = 8,
};

enum class ELandscapeDeformationTyreType {
    LDM_RearTyre = 0,
    LDM_FrontTyre = 1,
    LDM_MAX = 2,
};

enum class ELayerOpResult {
    kOk = 0,
    kOperationNotSupported = 1,
    kLayerNotFound = 2,
    kError = 3,
    ELayerOpResult_MAX = 4,
};

enum class EPartialRotationAxis {
    PR_X = 0,
    PR_Y = 1,
    PR_Z = 2,
    PR_MAX = 3,
};

enum class EPipelineExecResult {
    kOk = 0,
    kError = 1,
    kInvalidInput = 2,
    kInvalidPipelineDeclaration = 3,
    kPipelineDoNotSupportParallelExecution = 4,
    EPipelineExecResult_MAX = 5,
};

enum class EPipelinePassID {
    kLayer = 0,
    kSubmit = 1,
    kConversion = 2,
    kDecode = 3,
    kNone = 4,
    EPipelinePassID_MAX = 5,
};

enum EPooledRenderTargetType {
    PRTT_TextureRenderTarget2D = 0,
    PRTT_CanvasRenderTarget2D = 1,
    PRTT_TextureRenderTargetCube = 2,
    PRTT_MAX = 3,
};

enum class EProceduralPropSplineType {
    E_Both = 0,
    E_Left = 1,
    E_Right = 2,
    E_Either = 3,
    E_MAX = 4,
};

enum class EProjectionTechnology {
    PT_Unknown = 0,
    PT_Planar = 1,
    PT_Spherical = 2,
    PT_MAX = 3,
};

enum class EProjectionType {
    PT_Unknown = 0,
    PT_Planar = 1,
    PT_Spherical = 2,
    PT_MAX = 3,
};

enum class ETextureType {
    BaseColor = 0,
    Normal = 1,
    Pbr = 2,
    ETextureType_MAX = 3,
};

enum class ETickDistributePP {
    kImmediate = 0,
    ETickDistributePP_MAX = 1,
};

enum class EVolumetricLightState {
    VLS_Off = 0,
    VLS_Day = 1,
    VLS_Night = 2,
    VLS_MAX = 3,
};

enum class EWeatherCondition {
    E_Clear = 0,
    E_Cloud = 1,
    E_Rain = 2,
    E_Snow = 3,
    E_Wet = 4,
    E_Variable = 5,
    E_Any = 6,
    E_TotConditions = 7,
    E_MAX = 8,
};

enum class EWeatherLapseFlowType {
    Default = 0,
    RaceDepenedent = 1,
    EWeatherLapseFlowType_MAX = 2,
};

enum class FIgnitionTrackEditorOverlapRuleType {
    Allow = 0,
    Deny = 1,
    Require = 2,
    FIgnitionTrackEditorOverlapRuleType_MAX = 3,
};

