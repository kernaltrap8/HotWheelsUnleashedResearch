enum CameraListType {
    GAMEPLAY_CAMERAS = 0,
    REPLAY_CAMERAS = 1,
    CameraListType_MAX = 2,
};

enum class CameraModifierInputType {
    None = 0,
    Velocity = 1,
    ForwardVelocity = 2,
    SideVelocity = 3,
    Acceleration = 4,
    Deceleration = 5,
    SkidAngle = 6,
    Lean = 7,
    Wheelie = 8,
    TuckedIn = 9,
    Stoppie = 10,
    Query = 11,
    QueryObject = 12,
    CameraModifierInputType_MAX = 13,
};

enum class DriftType {
    Drift = 0,
    Powerslide = 1,
    Invalid = 2,
    DriftType_MAX = 3,
};

enum class EActivityOjectiveStatus {
    ENone = 0,
    EFailed = 1,
    EAchieved = 2,
    EActivityOjectiveStatus_MAX = 3,
};

enum class EAffectedLight {
    EAL_FrontLight = 0,
    EAL_RearLight = 1,
    EAL_MAX = 2,
};

enum class EAutomaticRespawnType {
    Fall = 0,
    Block = 1,
    WrongWay = 2,
    None = 3,
    EAutomaticRespawnType_MAX = 4,
};

enum class EBikeStandType {
    MOTARD_BIKE_STAND = 0,
    CLASSIC_BIKE_STAND = 1,
    SIDE_BIKE_STAND = 2,
    RACING_BIKE_STAND = 3,
    DOUBLE_RACING_BIKE_STAND = 4,
    NONE = 5,
    EBikeStandType_MAX = 6,
};

enum class EBindingCause {
    Init = 0,
    ControllerUnpaired = 1,
    ControllerDisconnected = 2,
    ChangeUser = 3,
    EBindingCause_MAX = 4,
};

enum class EBindingState {
    IDLE = 0,
    SELECT_CONTROLLER = 1,
    USER_PICKING = 2,
    NO_PROFILE = 3,
    USER_CHANGED = 4,
    QUIT_PENDING = 5,
    EBindingState_MAX = 6,
};

enum class ECameraSetterFunctionCall {
    EOnEnter = 0,
    EOnExit = 1,
    ECameraSetterFunctionCall_MAX = 2,
};

enum class EChangeSceneStatus {
    ENone = 0,
    ECovering = 1,
    ECovered = 2,
    EUncovering = 3,
    EUncovered = 4,
    EChangeSceneStatus_MAX = 5,
};

enum class ECharacterPhysicsStance {
    Standing = 0,
    Prone = 1,
    Supine = 2,
    LeftSide = 3,
    RightSide = 4,
    ECharacterPhysicsStance_MAX = 5,
};

enum ECollisionLocation {
    CollisionLocationInit = 0,
    CollisionFront = 1,
    CollisionRear = 2,
    CollisionLeft = 4,
    CollisionFrontLeft = 5,
    CollisionRearLeft = 6,
    CollisionRight = 8,
    CollisionFrontRight = 9,
    CollisionRearRight = 10,
    ECollisionLocation_MAX = 11,
};

enum ECollisionPlaneDir {
    PlaneZX = 0,
    PlaneXY = 1,
    ECollisionPlaneDir_MAX = 2,
};

enum ECollisionSide {
    LeftSide = 0,
    RightSide = 1,
    AllSides = 2,
    ECollisionSide_MAX = 3,
};

enum class ECompetitionState {
    Created = 0,
    InProgress = 1,
    Ended = 2,
    ECompetitionState_MAX = 3,
};

enum class ECompetitorType {
    Human = 0,
    AI = 1,
    Ghost = 2,
    ECompetitorType_MAX = 3,
};

enum class ECompetitorsPublishingMode {
    ENone = 0,
    EOtherCompetitorsOnly = 1,
    ELocalCompetitorOnly = 2,
    EAll = 3,
    ECompetitorsPublishingMode_MAX = 4,
};

enum class EDestructibleStatus {
    Undefined = 0,
    Static = 1,
    Activated = 2,
    Breaking = 3,
    Broken = 4,
    EDestructibleStatus_MAX = 5,
};

enum class EFirstLandingWheels {
    ENone = 0,
    EFrontWheels = 1,
    ERearWheels = 2,
    EAll = 3,
    EFirstLandingWheels_MAX = 4,
};

enum class EFirstPersonSpringArmCameraFilterType {
    ENone = 0,
    EFirstOrder = 1,
    ESecondOrder = 2,
    EInertialFloat = 3,
    EFirstPersonSpringArmCameraFilterType_MAX = 4,
};

enum class EFollowTargetCameraOrient {
    Current = 0,
    Candidate = 1,
    FilteredCandidate = 2,
    EFollowTargetCameraOrient_MAX = 3,
};

enum class EFreeCameraInitialLocationType {
    ENone = 0,
    ELastCameraLocation = 1,
    EVehicleLocation = 2,
    ERiderLocation = 3,
    ETaggedActor = 4,
    EFreeCameraInitialLocationType_MAX = 5,
};

enum class EFreeCameraInitialOffsetType {
    ENone = 0,
    EMediumDistance = 1,
    EUseOverrideInitialOffset = 2,
    EFreeCameraInitialOffsetType_MAX = 3,
};

enum class EFreeCameraInitialRotationType {
    ENone = 0,
    ELastCameraRotation = 1,
    EUseOverrideRotation = 2,
    EFreeCameraInitialRotationType_MAX = 3,
};

enum class EFreeCameraLocationType {
    ENone = 0,
    ELastCameraLocation = 1,
    EDesiredLocation = 2,
    EDesiredLocationFromTarget = 3,
    EMediumDistanceFromTarget = 4,
    EDesiredRelativeLocationFromTarget = 5,
    EFreeCameraLocationType_MAX = 6,
};

enum class EFreeCameraRotationType {
    ENone = 0,
    ELastCameraRotation = 1,
    EDesiredRotation = 2,
    EDesiredRotationFromTarget = 3,
    ELastCameraRotationNoRoll = 4,
    EFreeCameraRotationType_MAX = 5,
};

enum class EFreeCameraTargetType {
    ENone = 0,
    EVehicle = 1,
    ERider = 2,
    ETaggedActor = 3,
    EFreeCameraTargetType_MAX = 4,
};

enum class EGearMovementType {
    SequentialRotation = 0,
    SequentialTraslation = 1,
    ManualRotation = 2,
    ManualHTypeRotation = 3,
    Paddle = 4,
    DoublePaddle = 5,
    EGearMovementType_MAX = 6,
};

enum class EGeneratorCompetitionType {
    ENone = 0,
    ETimeTrial = 1,
    ERace = 2,
    EGeneratorCompetitionType_MAX = 3,
};

enum class EHandleUnloadMode {
    EHUM_Everything = 0,
    EHUM_Small = 1,
    EHUM_Big = 2,
    EHUM_MAX = 3,
};

enum class EHeadlight {
    H_Front = 0,
    H_Rear = 1,
    H_Brake = 2,
    H_Reverse = 3,
    H_TotalLights = 4,
    H_MAX = 5,
};

enum class EHeadlightState {
    HS_Off = 0,
    HS_Day = 1,
    HS_Night = 2,
    HS_MAX = 3,
};

enum class EHingeStatus {
    HS_REST = 0,
    HS_ACTIVE = 1,
    HS_DETACHED = 2,
    HS_MAX = 3,
};

enum class EIgnitionBikeClutchType {
    Manual = 0,
    SemiAutomatic = 1,
    Automatic = 2,
    Electric = 3,
    COUNT = 4,
    EIgnitionBikeClutchType_MAX = 5,
};

namespace EIgnitionDBColumnType {
    enum Type {
        Integer = 0,
        Float = 1,
        String = 2,
        Unknown = 3,
        EIgnitionDBColumnType_MAX = 4,
    };
}

enum class EIgnitionFirstPersonRotationType {
    RawSocketRotation = 0,
    SocketRotation = 1,
    RawBasisRotation = 2,
    BasisRotation = 3,
    RawTargetRotation = 4,
    TargetRotation = 5,
    EIgnitionFirstPersonRotationType_MAX = 6,
};

enum class EIgnitionSplineFollowerState {
    Stopped = 0,
    Playing = 1,
    Paused = 2,
    EIgnitionSplineFollowerState_MAX = 3,
};

enum class EIgnitionTestGameModePhase {
    ENone = 0,
    ELevelLoading = 1,
    EVehicleAndRiderSpawn = 2,
    EVehicleAndRiderSetup = 3,
    ECustomizationRequest = 4,
    ECustomizationWaiting = 5,
    EGameplaySetup = 6,
    ETerrainSetup = 7,
    EWeatherSetup = 8,
    ERace = 9,
    EIgnitionTestGameModePhase_MAX = 10,
};

enum class EInterpolationType {
    None = 0,
    Linear = 1,
    Polynomial = 2,
    EInterpolationType_MAX = 3,
};

enum class ELandingType {
    ENone = 0,
    EDisastrous = 1,
    ENotBad = 2,
    EGood = 3,
    EPerfect = 4,
    ELandingType_MAX = 5,
};

enum class EMatchmakingStateStatus {
    None = 0,
    Waiting = 1,
    Matchmaking = 2,
    Cancelling = 3,
    Complete = 4,
    EMatchmakingStateStatus_MAX = 5,
};

enum class EMirrorAxis {
    MA_X = 0,
    MA_Y = 1,
    MA_Z = 2,
    MA_MAX = 3,
};

enum class EMotionDeviceBehaviorCommandType {
    ENone = 0,
    EDisable = 1,
    EEnable = 2,
    ESetup = 3,
    EMotionDeviceBehaviorCommandType_MAX = 4,
};

enum class EMxTrickEnum {
    VE_None = 0,
    VE_Scrub = 1,
    VE_MAX = 2,
};

enum class ENavBarBtnOperation {
    None = 0,
    ConfirmInputOnFocusedWidget = 1,
    ClearNavigationHistory = 2,
    DoNothing = 3,
    ENavBarBtnOperation_MAX = 4,
};

enum class ENavigationTargetUpdate {
    Add = 0,
    Remove = 1,
    Update = 2,
    ENavigationTargetUpdate_MAX = 3,
};

enum class ENoRespawnType {
    Start = 0,
    End = 1,
    ENoRespawnType_MAX = 2,
};

enum class EOnlineOperationState {
    ePending = 0,
    InProgress = 1,
    eCompleted = 2,
    eError = 3,
    eCriticalError = 4,
    eNum_states = 5,
    EOnlineOperationState_MAX = 6,
};

enum class EOverlapResponseType {
    RT_None = 0,
    RT_Respawn = 1,
    RT_Invalidate = 2,
    RT_MAX = 3,
};

enum EPenaltyCutReason {
    PR_NoReason = 0,
    PR_TrackCutTime = 1,
    PR_TrackCutSpace = 2,
    PR_OutOfTrack = 4,
    PR_InvalidSpline = 8,
    PR_MAX = 9,
};

enum class EProfileInitializationStatus {
    None = 0,
    Login = 1,
    CheckOnlinePrivilege = 2,
    LoginToMilestoneServices = 3,
    CheckChatPrivilege = 4,
    DownloadingTUS = 5,
    ShowPolicyDialog = 6,
    PolicyRefusedGuard = 7,
    Unpair = 8,
    Complete = 9,
    Transitioning = 10,
    CheckEOSPairing = 11,
    EProfileInitializationStatus_MAX = 12,
};

enum class EQueryResults {
    Success = 0,
    QueryFailed = 1,
    EQueryResults_MAX = 2,
};

enum class ERaceConfiguratorPlayerPositionSortType {
    Start = 0,
    End = 1,
    Random = 2,
    Middle = 3,
    ERaceConfiguratorPlayerPositionSortType_MAX = 4,
};

enum class ERecapBoxTestType {
    BoxEmpty = 0,
    BoxSuccess = 1,
    BoxFail = 2,
    ERecapBoxTestType_MAX = 3,
};

enum class ERecapBoxTestType2 {
    BoxEmpty = 0,
    BoxSuccess = 1,
    BoxFail = 2,
    ERecapBoxTestType2_MAX = 3,
};

enum class EReplayNextTargetSelectionMode {
    CompetitionOrder = 0,
    RacePosition = 1,
    EReplayNextTargetSelectionMode_MAX = 2,
};

enum class ERewindState {
    EReady = 0,
    EEntering = 1,
    EUserControlled = 2,
    EExiting = 3,
    EExitingSlowMotion = 4,
    ENotActivable = 5,
    EWaitingToBeReady = 6,
    ERewindState_MAX = 7,
};

enum class ERiderFallTypeEnum {
    VE_None = 0,
    VE_Unspecified = 1,
    VE_HighSide = 2,
    VE_LowSide = 3,
    VE_MAX = 4,
};

enum class ERootBoneBehaviour {
    DoNothing = 0,
    CharacterBasis = 1,
    SpineBasis = 2,
    FixedTransform = 3,
    ERootBoneBehaviour_MAX = 4,
};

enum class ERootMotionType {
    ApplyVelocity = 0,
    FollowTransform = 1,
    ERootMotionType_MAX = 2,
};

enum class ERumbleBehaviorCommandType {
    ENone = 0,
    EDisable = 1,
    EEnable = 2,
    ERumbleBehaviorCommandType_MAX = 3,
};

enum class EScoreCalculusStatus {
    ENone = 0,
    ECalculusStarted = 1,
    ECalculusSuccessful = 2,
    ECalculusAborted = 3,
    EScoreCalculusStatus_MAX = 4,
};

enum class EShadowCastBehavior {
    DontBother = 0,
    DefaultSubsetCasts = 1,
    NoShadows = 2,
    UseImpostorMesh = 3,
    UseImpostorMeshAndCastShadows = 4,
    EShadowCastBehavior_MAX = 5,
};

enum class ESlotRotationType {
    WorldRotation = 0,
    CameraRotation = 1,
    ESlotRotationType_MAX = 2,
};

enum class ESplineTrackRefPointMode {
    BackCompatibility = 0,
    PhysicsLocation = 1,
    CenterOfMass = 2,
    MeshFront = 3,
    ESplineTrackRefPointMode_MAX = 4,
};

enum class EUploadFailureType {
    GhostFailure = 0,
    ScoreFailure = 1,
    BothFails = 2,
    EUploadFailureType_MAX = 3,
};

enum class EVehicleFlipType {
    Back = 0,
    Front = 1,
    EVehicleFlipType_MAX = 2,
};

enum class EVehicleInputs {
    VE_Throttle = 0,
    VE_Brake = 1,
    VE_Clutch = 2,
    VE_Handbrake = 3,
    VE_Steer = 4,
    VE_GearUp = 5,
    VE_GearDown = 6,
    VE_WeightLongitudinal = 7,
    VE_WeightLateral = 8,
    VE_RiderPosition = 9,
    VE_MaxInputs = 10,
    VE_MAX = 11,
};

enum class EVehicleState {
    None = 0,
    InBox = 1,
    OnStartingGrid = 2,
    InRace = 3,
    Ended = 4,
    EVehicleState_MAX = 5,
};

enum class EVotingStateEnum {
    None = 0,
    Started = 1,
    Ended = 2,
    EVotingStateEnum_MAX = 3,
};

enum IgnitionGameModeInitStates {
    UNINITIALIZED = 0,
    Init = 1,
    RACE_SETUP = 2,
    SPAWN_VEHICLES = 3,
    SPAWN_CONTROLLERS_AND_SPLINE_TRACKERS = 4,
    UNPOSSESS_PAWN_AND_POSSESS_AI = 5,
    GENERATE_FORKS = 6,
    INITIALIZED = 7,
    IgnitionGameModeInitStates_MAX = 8,
};

enum IgnitionParticleTriggerCondition {
    Trigger = 0,
    LastLapTrigger = 1,
    BeginRace = 2,
    EndRace = 3,
    IgnitionParticleTriggerCondition_MAX = 4,
};

enum class MovingBarrierKind {
    GoUp = 0,
    GoDown = 1,
    MovingBarrierKind_MAX = 2,
};

namespace ReplayFileMode {
    enum Type {
        ReplayDefault = 0,
        ReplayWriteToFile = 1,
        ReplayReadFromFile = 2,
        ReplayFileMode_MAX = 3,
    };
}

