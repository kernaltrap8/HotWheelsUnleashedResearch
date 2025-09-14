enum class EAcmeRocketLauncherStatus {
    Idle = 0,
    SpawnRockets = 1,
    EAcmeRocketLauncherStatus_MAX = 2,
};

enum class EAcmeRocketStatus {
    None = 0,
    Spawn = 1,
    BeforeShoot = 2,
    Flying = 3,
    VehicleImpact = 4,
    TrackImpact = 5,
    DestroyRocket = 6,
    EAcmeRocketStatus_MAX = 7,
};

enum class EAnalyticEventType {
    TrackCollision = 0,
    AICollision = 1,
    SpiderTrap = 2,
    ManualRespawn = 3,
    AutoRespawn = 4,
    BoostUsed = 5,
    LeaderboardPosition = 6,
    MetersGapSecondPosition = 7,
    WrongDirectionTime = 8,
    OutOfSplineTime = 9,
    TotalRaceTime = 10,
    Count = 11,
    EAnalyticEventType_MAX = 12,
};

enum class EAuthenticationUpgradeBehaviour {
    Optional = 0,
    Required = 1,
    EAuthenticationUpgradeBehaviour_MAX = 2,
};

enum class EBarrierStatus {
    Idle = 0,
    Breaking = 1,
    Post_Breaking = 2,
    Respawning = 3,
    EBarrierStatus_MAX = 4,
};

enum class EBinarySwitchFilter {
    Off = 0,
    On = 1,
    EBinarySwitchFilter_MAX = 2,
};

enum class EBlindBoxAcquisitionMethod {
    None = 0,
    Initial = 1,
    Career = 2,
    Shop = 3,
    Cheat = 4,
    EBlindBoxAcquisitionMethod_MAX = 5,
};

enum class EBlindBoxAction {
    None = 0,
    Sell = 1,
    Dismantle = 2,
    EBlindBoxAction_MAX = 3,
};

enum class EBoostFilter {
    Any = 0,
    Charged = 1,
    Free = 2,
    EBoostFilter_MAX = 3,
};

enum class EButtonGraphicLockingState {
    Active = 0,
    Locked = 1,
    LockedAndDisabled = 2,
    EButtonGraphicLockingState_MAX = 3,
};

enum class ECarSuffixType {
    None = 0,
    TM = 1,
    R = 2,
    ECarSuffixType_MAX = 3,
};

enum class ECareerEventDenomination {
    NONE = 0,
    TIME_ATTACK = 1,
    RACE = 2,
    GRAND_RACE = 3,
    ECareerEventDenomination_MAX = 4,
};

enum class ECareerPadType {
    UNINITIALIZED = 0,
    NAVIGATION = 1,
    REWARD = 2,
    EVENT = 3,
    ECareerPadType_MAX = 4,
};

enum class ECareerProgressUnlockableCondition {
    None = 0,
    BossRace = 1,
    UnleashedCompleted = 2,
    ECareerProgressUnlockableCondition_MAX = 3,
};

enum class ECareerRewardType {
    NONE = 0,
    Coins = 1,
    Gears = 2,
    BlindBoxes = 3,
    Track = 4,
    Vehicle = 5,
    EnvironmentVariant = 6,
    PlayerTag = 7,
    TrackModule = 8,
    COUNT = 9,
    ECareerRewardType_MAX = 10,
};

enum class ECareerSceneAnimBarrier {
    Generic = 0,
    Camera = 1,
    Custom1 = 2,
    Custom2 = 3,
    Count_ = 4,
    ECareerSceneAnimBarrier_MAX = 5,
};

enum class ECareerSceneDirection {
    North = 0,
    East = 1,
    South = 2,
    West = 3,
    ECareerSceneDirection_MAX = 4,
};

enum class ECareerSceneNavState {
    Step = 0,
    StepAnim = 1,
    Free = 2,
    Ext = 3,
    ExtAnim = 4,
    ECareerSceneNavState_MAX = 5,
};

enum class ECareerScenePadLookStatus {
    Unknown = 0,
    Unconnected = 1,
    New = 2,
    Connected = 3,
    Semicompleted = 4,
    Completed = 5,
    ECareerScenePadLookStatus_MAX = 6,
};

enum class ECareerScenePadLookType {
    Unknown = 0,
    Secret = 1,
    QuickRace = 2,
    TimeAttack = 3,
    BossRace = 4,
    Reward = 5,
    ECareerScenePadLookType_MAX = 6,
};

enum class ECobraHeadActorStatus {
    Opening = 0,
    Open = 1,
    Closing = 2,
    Closed = 3,
    ECobraHeadActorStatus_MAX = 4,
};

enum class EColorAssignmentType {
    SlotDefault = 0,
    VariantDefault = 1,
    CustomColor = 2,
    EColorAssignmentType_MAX = 3,
};

enum class ECompetitionDataState {
    Init = 0,
    Lobby = 1,
    TrackSelection = 2,
    PreRace = 3,
    Race = 4,
    EndRace = 5,
    COUNT = 6,
    ECompetitionDataState_MAX = 7,
};

enum class ECountdown {
    Wait = 0,
    Three = 1,
    Two = 2,
    One = 3,
    Go = 4,
    Blank = 5,
    ECountdown_MAX = 6,
};

enum class ECrossplayStatus {
    Full = 0,
    Base = 1,
    Hidden = 2,
    Disabled = 3,
    Blacklisted = 4,
    ECrossplayStatus_MAX = 5,
};

enum class EDLCDetailType {
    None = 0,
    PlayerProfileIcon = 1,
    PlayerProfileBackground = 2,
    PlayerProfileCardBackground = 3,
    PlayerProfileTag = 4,
    Vehicle = 5,
    Environment = 6,
    EnvironmentVariant = 7,
    Track = 8,
    TrackModule = 9,
    EDLCDetailType_MAX = 10,
};

enum class EDecalSelectionOperation {
    NewShape = 0,
    ReplaceShape = 1,
    EDecalSelectionOperation_MAX = 2,
};

enum class EDinopultStatus {
    None = 0,
    IdleDown = 1,
    WarnDown = 2,
    MoveUp = 3,
    IdleUp = 4,
    MoveDown = 5,
    EDinopultStatus_MAX = 6,
};

enum class EDownloadCustomTrackError {
    DownloadError = 0,
    TrackBlocked = 1,
    UGCBlocked = 2,
    EDownloadCustomTrackError_MAX = 3,
};

enum class EDragonActorStatus {
    None = 0,
    BeforeStart = 1,
    WaitForButtonAnimation = 2,
    AnimateButtons = 3,
    Idle = 4,
    Angry = 5,
    EDragonActorStatus_MAX = 6,
};

enum class EDragonAnimationStatus {
    Idle = 0,
    Angry = 1,
    EDragonAnimationStatus_MAX = 2,
};

enum class EDragonDeviatorActorState {
    None = 0,
    RotationPhaseLtoR = 1,
    RotationPhaseRtoL = 2,
    WarningPhaseR = 3,
    WarningPhaseL = 4,
    OpenMouthPhaseR = 5,
    OpenMouthPhaseL = 6,
    FirePhaseR = 7,
    FirePhaseL = 8,
    CloseMouthPhaseR = 9,
    CloseMouthPhaseL = 10,
    EDragonDeviatorActorState_MAX = 11,
};

enum class EEditorLocalProjectOperationType {
    NoOperation = 0,
    SaveProject = 1,
    RenameProject = 2,
    EEditorLocalProjectOperationType_MAX = 3,
};

enum class EEditorProjectColorSection {
    NoColorSection = 0,
    LayersMaterial = 1,
    Chassis = 2,
    COUNT = 3,
    EEditorProjectColorSection_MAX = 4,
};

enum class EEditorProjectType {
    NoEditor = 0,
    Vehicle = 1,
    Sticker = 2,
    COUNT = 3,
    EEditorProjectType_MAX = 4,
};

enum class EEnvironmentSetupSource {
    PlayerProfile = 0,
    VisitOtherBasement = 1,
    CustomizeRace = 2,
    EEnvironmentSetupSource_MAX = 3,
};

enum class EEventType {
    None = 0,
    QuickRace = 1,
    TimeAttack = 2,
    TrackEditor = 3,
    MpQuickRace = 4,
    TestRace = 5,
    SplitScreen = 6,
    CareerQuickRace = 7,
    CareerTimeAttack = 8,
    CareerGrandRace = 9,
    Tutorial = 10,
    Count = 11,
    EEventType_MAX = 12,
};

enum class EFakeGravityType {
    TowardSpline = 0,
    TowardGround = 1,
    EFakeGravityType_MAX = 2,
};

enum class EFireParticlesType {
    Start = 0,
    Finish = 1,
    Holeshot = 2,
    EFireParticlesType_MAX = 3,
};

enum class EFreeCameraTargetLookingType {
    None = 0,
    Fixed = 1,
    LookAt = 2,
    Follow = 3,
    FollowAndLookAt = 4,
    EFreeCameraTargetLookingType_MAX = 5,
};

enum class EFsmExecutionState {
    None = 0,
    Running = 1,
    EFsmExecutionState_MAX = 2,
};

enum class EGameAnimObjExampleStatus {
    Phase1 = 0,
    Phase2 = 1,
    Phase3 = 2,
    EGameAnimObjExampleStatus_MAX = 3,
};

enum class EGameMenuSceneGenericEvent {
    StartLoading = 0,
    EndLoading = 1,
    StartCustomization = 2,
    EndCustomization = 3,
    EGameMenuSceneGenericEvent_MAX = 4,
};

enum class EGameMenuSceneManagerMode {
    Idle = 0,
    CarSelection = 1,
    SplitScreenCarSelection = 2,
    TrackSelection = 3,
    Career = 4,
    TimeShop = 5,
    BlindBox = 6,
    FirstBootBlindBox = 7,
    PlayerProfile = 8,
    LiveryEditor = 9,
    EGameMenuSceneManagerMode_MAX = 10,
};

enum class EGameSettingsContext {
    Language = 0,
    General = 1,
    Audio = 2,
    Video = 3,
    Image = 4,
    All = 5,
    EGameSettingsContext_MAX = 6,
};

enum class EGasPipeActorStatus {
    None = 0,
    Idle = 1,
    Active = 2,
    EGasPipeActorStatus_MAX = 3,
};

enum class EGhostTypeSelection {
    None = 0,
    PersonalGhost = 1,
    LeaderboardGhost = 2,
    EGhostTypeSelection_MAX = 3,
};

enum class EGorillaGarageActorStatus {
    Idle = 0,
    RaiseFist = 1,
    LowerFist = 2,
    DoorBeforeClosing = 3,
    DoorClosing = 4,
    DoorIdle = 5,
    DoorOpening = 6,
    EGorillaGarageActorStatus_MAX = 7,
};

enum class EGravityGateType {
    Entrance = 0,
    Exit = 1,
    EGravityGateType_MAX = 2,
};

enum class EHUDPowerupEffect {
    None = 0,
    SlimyPoison = 1,
    TeslaCoil = 2,
    EHUDPowerupEffect_MAX = 3,
};

enum class EHUDTrackSegmentValidationState {
    ToValidate = 0,
    Validating = 1,
    Validated = 2,
    Disabled = 3,
    EHUDTrackSegmentValidationState_MAX = 4,
};

enum class EHUDTrackValidationSegmentType {
    Straight = 0,
    StraightBranches = 1,
    Split = 2,
    Joint = 3,
    EHUDTrackValidationSegmentType_MAX = 4,
};

enum class EIndyTrapActorStatus {
    Idle = 0,
    Shooting = 1,
    EIndyTrapActorStatus_MAX = 2,
};

enum class EIndyTrapBoulderStatus {
    None = 0,
    Prepare = 1,
    Falling = 2,
    Rolling = 3,
    Breaking = 4,
    EIndyTrapBoulderStatus_MAX = 5,
};

enum class ELayerEditingMode {
    Normal = 0,
    Advanced = 1,
    Free = 2,
    ELayerEditingMode_MAX = 3,
};

enum class ELiveryFilterType {
    NoFilter = 0,
    SelectedVehicle = 1,
    CollectionVehicle = 2,
    FocusedVehicle = 3,
    ProfileVehicle = 4,
    ELiveryFilterType_MAX = 5,
};

enum class ELiveryItemType {
    CreateNewLivery = 0,
    SelectDefaultLivery = 1,
    SelectCustomLivery = 2,
    ELiveryItemType_MAX = 3,
};

enum class ELiverySelectionBehavior {
    Download = 0,
    Apply = 1,
    DownloadAndApply = 2,
    LoadInEditor = 3,
    OverwriteProject = 4,
    RemoveLivery = 5,
    ELiverySelectionBehavior_MAX = 6,
};

enum class ENavBarOptionsConfiguration {
    None = 0,
    Standard = 1,
    ChangeCommand = 2,
    UnassignedCommand = 3,
    OngoingChange = 4,
    ENavBarOptionsConfiguration_MAX = 5,
};

enum class ENewElementType {
    None = 0,
    Vehicle = 1,
    TrackEditorStart = 2,
    TrackEditorModule = 3,
    TrackNone = 4,
    TrackBasement = 5,
    TrackSkatepark = 6,
    TrackCollege = 7,
    TrackGarage = 8,
    TrackSkyscraper = 9,
    TrackTrackroom = 10,
    TrackBatcave = 11,
    ProfileNone = 12,
    ProfileIcon = 13,
    ProfileTag = 14,
    ProfileCardBackground = 15,
    ProfileBigBackground = 16,
    DLCSpotlight = 17,
    DLCRacingSeason = 18,
    DLCVehicle = 19,
    DLCBasement = 20,
    DLCTrackBuilder = 21,
    DLCProfile = 22,
    BlindBox = 23,
    RacingSeasonReward = 24,
    BasementWall = 25,
    BasementColumn = 26,
    BasementDoor = 27,
    BasementFloor = 28,
    BasementStairs = 29,
    BasementCeiling = 30,
    BasementWallFurniture = 31,
    BasementFramesGroup01 = 32,
    BasementFramesGroup02 = 33,
    BasementFramesGroup03 = 34,
    BasementSinglePoster = 35,
    BasementFrameShelf = 36,
    BasementSofa = 37,
    BasementBarTable = 38,
    BasementBilliard = 39,
    BasementBilliardMat = 40,
    BasementBarStool = 41,
    BasementArmchair = 42,
    BasementShelf = 43,
    BasementCoffeeTable = 44,
    BasementClothesHanger = 45,
    BasementArcadeStool = 46,
    BasementCupCabinet = 47,
    BasementSkateboard = 48,
    BasementPoster = 49,
    BasementKitchenPlane = 50,
    BasementHallwayTable = 51,
    BasementHallwayChair = 52,
    BasementFridge = 53,
    BasementDrawers = 54,
    BasementComputer = 55,
    BasementTeacherDesk = 56,
    BasementSmallAsset = 57,
    BasementArcade = 58,
    BasementGamingChair = 59,
    LiveryContest = 60,
    ENewElementType_MAX = 61,
};

enum class EOctopusStatus {
    Idle = 0,
    Warning = 1,
    Attack = 2,
    EOctopusStatus_MAX = 3,
};

enum class EOnlineStatisticManagerResponse {
    Ok = 0,
    Failure = 1,
    Ignored = 2,
    EOnlineStatisticManagerResponse_MAX = 3,
};

enum class EOptionConstraintApplyRule {
    Always = 0,
    OnLoadOptions = 1,
    OnUserChange = 2,
    Never = 3,
    EOptionConstraintApplyRule_MAX = 4,
};

enum class EOptionsTypeWidget {
    Switch = 0,
    Slider = 1,
    Check = 2,
    EditableText = 3,
    Title = 4,
    Image = 5,
    FixedSegments = 6,
    InputAction = 7,
    EOptionsTypeWidget_MAX = 8,
};

enum class EPairingStatus {
    Unknown = 0,
    NotConnected = 1,
    Paired = 2,
    Unpaired = 3,
    NotAllowed = 4,
    EPairingStatus_MAX = 5,
};

enum class EPlayerProfileStatType {
    CAREER = 0,
    GENERIC = 1,
    EPlayerProfileStatType_MAX = 2,
};

enum class EPlayerReportReason {
    Invalid = 0,
    Cheating = 1,
    Griefing = 2,
    Harassment = 3,
    UnsportsmanlikeBehavior = 4,
    EPlayerReportReason_MAX = 5,
};

enum class EPlayerRole {
    Unknown = 0,
    Player = 1,
    Spectator = 2,
    None = 255,
    EPlayerRole_MAX = 256,
};

enum class EProfileHandlerBehaviorError {
    ESuccess = 0,
    EError = 1,
    EProfileHandlerBehaviorError_MAX = 2,
};

enum class EProfileHandlerBehaviorMode {
    EShowSingleProfile = 0,
    EGetSingleProfile = 1,
    ECompareMultipleProfiles = 2,
    ECompareProfileWithLocal = 3,
    EProfileHandlerBehaviorMode_MAX = 4,
};

enum class EProfilePersonalizationType {
    Background = 0,
    Card = 1,
    Icon = 2,
    Tag = 3,
    EProfilePersonalizationType_MAX = 4,
};

enum class EProjectionEditorAreaToEdit {
    CHASSIS = 0,
    LIVERY = 1,
    INTERIOR = 2,
    EXTERIOR = 3,
    GLASS = 4,
    WHEEL_RIM = 5,
    WHEEL_TYR = 6,
    WHEEL_ALL = 7,
    EXTRA = 8,
    STICKER = 9,
    COUNT = 10,
    EProjectionEditorAreaToEdit_MAX = 11,
};

enum class ERaceCompletedPosCondition {
    None = 0,
    Won = 1,
    Top3 = 2,
    Completed = 3,
    ERaceCompletedPosCondition_MAX = 4,
};

enum class ERacingSeasonQuestTier {
    None = 0,
    Easy = 1,
    Medium = 2,
    Hard = 3,
    ERacingSeasonQuestTier_MAX = 4,
};

enum class ERacingSeasonQuestType {
    None = 0,
    Circuit = 1,
    Track = 2,
    Boost = 3,
    CompleteRace = 4,
    Podium = 5,
    Skycraper = 6,
    Garage = 7,
    Basement = 8,
    Skatepark = 9,
    College = 10,
    First = 11,
    Drift = 12,
    PerfectStart = 13,
    ERacingSeasonQuestType_MAX = 14,
};

enum class ERacingSeasonRewardType {
    None = 0,
    Coins = 1,
    Gears = 2,
    Vehicle = 3,
    ProfileBackground = 4,
    ProfileCardBackground = 5,
    ProfileIcon = 6,
    ProfileTag = 7,
    BasementSinglePoster = 8,
    BasementWalls = 9,
    BasementFloor = 10,
    BasementDoor = 11,
    BasementSofa = 12,
    BasementPosters = 13,
    BasementSmallAsset = 14,
    ERacingSeasonRewardType_MAX = 15,
};

enum class ERarityFilter {
    Any = 0,
    Common = 1,
    Legendary = 2,
    Rare = 3,
    Sth = 4,
    ERarityFilter_MAX = 5,
};

enum class ERespawnPointStatus {
    None = 0,
    ValidDefault = 1,
    InvalidBorder = 2,
    InvalidCurvature = 3,
    InvalidLongBank = 4,
    InvalidLatBank = 5,
    IOForcedInvalid = 6,
    IOForcedValid = 7,
    InvalidInvisible = 8,
    InvalidSplitJoin = 9,
    InvalidJump = 10,
    InvalidEnvObstacle = 11,
    ERespawnPointStatus_MAX = 12,
};

enum class ESaveCustomTrackPageFocusType {
    TextEntryNoEdit = 0,
    TextEntryEdit = 1,
    OptionSwitch = 2,
    Button = 3,
    ESaveCustomTrackPageFocusType_MAX = 4,
};

enum class ESharkState {
    None = 0,
    Open = 1,
    Closing = 2,
    Close = 3,
    Opening = 4,
    ESharkState_MAX = 5,
};

enum class ESharkToothState {
    Normal = 0,
    Breaking = 1,
    Broken = 2,
    Growing = 3,
    ESharkToothState_MAX = 4,
};

enum class ESimpleUILayerType {
    None = 0,
    PauseMenu = 1,
    DLCInstalled = 2,
    OnlinePleaseWaitOverlay = 3,
    ESimpleUILayerType_MAX = 4,
};

enum class ESismicRiftActorStatus {
    Idle = 0,
    Shooting = 1,
    ESismicRiftActorStatus_MAX = 2,
};

enum class ESismicRiftWaveStatus {
    None = 0,
    Active = 1,
    ESismicRiftWaveStatus_MAX = 2,
};

enum class ESortByFilter {
    Any = 0,
    Acceleration = 1,
    Brakes = 2,
    SerialNumber = 3,
    Speed = 4,
    Maneuverability = 5,
    ESortByFilter_MAX = 6,
};

enum class ESortingOrder {
    Asc = 0,
    Desc = 1,
    ESortingOrder_MAX = 2,
};

enum class ESpectatorCamera {
    None = 0,
    ThirdPerson = 1,
    CameraOrbit = 2,
    CameraOne = 3,
    CameraTwo = 4,
    DirectorCamera = 5,
    ESpectatorCamera_MAX = 6,
};

enum class ESpeedLaneDirection {
    Forwrard = 0,
    Backward = 1,
    ESpeedLaneDirection_MAX = 2,
};

enum class ESpeedLaneType {
    Border = 0,
    FirstLane = 1,
    SecondLane = 2,
    ThirdLane = 3,
    ESpeedLaneType_MAX = 4,
};

enum class ESpiderActorStatus {
    Idle = 0,
    Shooting = 1,
    Cooldown = 2,
    ESpiderActorStatus_MAX = 3,
};

enum class ESpiderGlueCause {
    None = 0,
    Bullet = 1,
    Puddle = 2,
    ESpiderGlueCause_MAX = 3,
};

enum class ESpiderWebPuddleStatus {
    In = 0,
    Idle = 1,
    Break = 2,
    Out = 3,
    ESpiderWebPuddleStatus_MAX = 4,
};

enum class ESplitDeviatorActorStatus {
    None = 0,
    RotationLtoR = 1,
    RotationRtoL = 2,
    WaitL = 3,
    WaitR = 4,
    ESplitDeviatorActorStatus_MAX = 5,
};

enum class EStartingGridEffectType {
    None = 0,
    BigFlame = 1,
    SmallFlame = 2,
    Smoke = 3,
    EStartingGridEffectType_MAX = 4,
};

enum class EStartingGridType {
    None = 0,
    Timed = 1,
    Charged = 2,
    Count = 3,
    EStartingGridType_MAX = 4,
};

enum class EStartingGridVehicleState {
    Blocked = 0,
    Deactivated = 1,
    BeforeDeactivate = 2,
    WaitThrottle = 3,
    WaitWaitThrottle = 4,
    Shake = 5,
    Relax = 6,
    PrepareStart = 7,
    EStartingGridVehicleState_MAX = 8,
};

enum class EStatisticsEventType {
    None = 0,
    FullSync = 1,
    EStatisticsEventType_MAX = 2,
};

enum class EStatisticsSyncOperationType {
    UploadProfileToServer = 0,
    DownloadProfileFromServer = 1,
    EStatisticsSyncOperationType_MAX = 2,
};

enum class EStatusFilter {
    Any = 0,
    Locked = 1,
    Unlocked = 2,
    EStatusFilter_MAX = 3,
};

enum class ESteamJetActorStatus {
    None = 0,
    Idle = 1,
    Charging = 2,
    Spraying = 3,
    ESteamJetActorStatus_MAX = 4,
};

enum class EStuntBridgeActorStatus {
    None = 0,
    RotationUp = 1,
    RotationDown = 2,
    Wait = 3,
    ShakeBeforeStart = 4,
    ShakeBeforeStop = 5,
    EStuntBridgeActorStatus_MAX = 6,
};

enum class ESuperDealershipPowerUpType {
    VeryGood = 0,
    VeryBad = 1,
    Good = 2,
    Bad = 3,
    ESuperDealershipPowerUpType_MAX = 4,
};

enum class ETRexActorStatus {
    None = 0,
    JawIdleTrackPreview = 1,
    JawPreClosing = 2,
    JawClosing = 3,
    JawClosed = 4,
    ETRexActorStatus_MAX = 5,
};

enum class ETRexAnimationStatus {
    Idle = 0,
    StartPose = 1,
    ETRexAnimationStatus_MAX = 2,
};

enum class ETileMarketingType {
    None = 0,
    ExternalLink = 1,
    StoreLink = 2,
    NotInteractable = 3,
    DLCStoreInternalLink = 4,
    UGCLiveriesInternalLink = 5,
    UGCTracksInternalLink = 6,
    LiveryContestEditor = 7,
    ETileMarketingType_MAX = 8,
};

enum class ETimedStartState {
    None = 0,
    WaitThrottle = 1,
    ChargeBoost = 2,
    StartInterrupted = 3,
    StartFailed = 4,
    ETimedStartState_MAX = 5,
};

enum class ETornadoActorStatus {
    Idle = 0,
    Moving = 1,
    Capturing = 2,
    Removing = 3,
    ETornadoActorStatus_MAX = 4,
};

enum class ETowerStatus {
    None = 0,
    WarningForUp = 1,
    MovingUp = 2,
    IdleUp = 3,
    WarningForDown = 4,
    MovingDown = 5,
    IdleDown = 6,
    ETowerStatus_MAX = 7,
};

enum class ETrackEditorCommandTab {
    DEFAULT = 0,
    LEFT = 1,
    RIGHT = 2,
    ETrackEditorCommandTab_MAX = 3,
};

enum class ETrackEditorCompetitionMode {
    None = 0,
    Editing = 1,
    QuickPlay = 2,
    Validation = 3,
    ETrackEditorCompetitionMode_MAX = 4,
};

enum class ETrackEditorCustomizationType {
    COLOR = 0,
    DEFAULT_LEFT_WALL = 1,
    NO_LEFT_WALL = 2,
    RAMP_LEFT_WALL = 3,
    LEFT_WALL = 4,
    DEFAULT_RIGHT_WALL = 5,
    NO_RIGHT_WALL = 6,
    RAMP_RIGHT_WALL = 7,
    RIGHT_WALL = 8,
    COUNT = 9,
    ETrackEditorCustomizationType_MAX = 10,
};

enum class ETrackEditorEditType {
    EDIT_TYPE_LOCAL = 0,
    EDIT_TYPE_GLOBAL = 1,
    COUNT = 2,
    ETrackEditorEditType_MAX = 3,
};

enum class ETrackEditorInput {
    INVALID = 0,
    CONFIRM = 1,
    CONFIRM_EDIT = 2,
    UNDO = 3,
    REDO = 4,
    SNAP = 5,
    ERASE = 6,
    PLACEMENT_REPEAT = 7,
    SELECT_MODULE = 8,
    SELECT_SPLIT = 9,
    RESET_ROTATION = 10,
    RESET_CAMERA = 11,
    CUSTOMIZE_MODULE = 12,
    NAVIGATION_SPEED = 13,
    GUIDED_CLOSURE = 14,
    REFERENCE_SYSTEM = 15,
    ROLL_OFFSET = 16,
    ROLL_INTERPOLATION = 17,
    EDIT_TYPE = 18,
    ETrackEditorInput_MAX = 19,
};

enum class ETrackEditorInputAxis {
    INVALID = 0,
    STRAFE_UD = 1,
    STRAFE_LR = 2,
    PARTIAL_STRAFE_UD = 3,
    PARTIAL_STRAFE_LR = 4,
    MOVE_UD = 5,
    PITCH = 6,
    ROLL = 7,
    YAW = 8,
    EDIT_MODULE_YAW = 9,
    STRETCH_MODULE_UD = 10,
    STRETCH_IO_UD = 11,
    NAVIGATE_UD = 12,
    NAVIGATE_LR = 13,
    CAMERA_ZOOM_IN = 14,
    CAMERA_ZOOM_OUT = 15,
    CAMERA_UD = 16,
    CAMERA_LR = 17,
    ETrackEditorInputAxis_MAX = 18,
};

enum class ETrackEditorInputType {
    INVALID = 0,
    BASE = 1,
    EXTRA1 = 2,
    EXTRA2 = 3,
    ETrackEditorInputType_MAX = 4,
};

enum class ETrackEditorModuleType {
    NONE = 0,
    START_TRACK = 1,
    START_CIRCUIT = 2,
    TRACK = 3,
    FINISH = 4,
    SPLIT = 5,
    JOINT = 6,
    COUNT = 7,
    ETrackEditorModuleType_MAX = 8,
};

enum class ETrackEditorNavPanelCmdState {
    PREV = 0,
    NEXT = 1,
    NONE = 2,
    ETrackEditorNavPanelCmdState_MAX = 3,
};

enum class ETrackEditorNavigationSpeed {
    NAVIGATION_SPEED_X1 = 0,
    NAVIGATION_SPEED_X2 = 1,
    NAVIGATION_SPEED_X3 = 2,
    COUNT = 3,
    ETrackEditorNavigationSpeed_MAX = 4,
};

enum class ETrackEditorReferenceSystem {
    REFERENCE_SYSTEM_LOCAL = 0,
    REFERENCE_SYSTEM_GLOBAL = 1,
    COUNT = 2,
    ETrackEditorReferenceSystem_MAX = 3,
};

enum class ETrackEditorRollInterpolationType {
    ROLL_INTERPOLATION_LINEAR = 0,
    ROLL_INTERPOLATION_EASY_IN = 1,
    ROLL_INTERPOLATION_EASY_OUT = 2,
    ROLL_INTERPOLATION_SMOOTH = 3,
    COUNT = 4,
    ETrackEditorRollInterpolationType_MAX = 5,
};

enum class ETrackEditorRollOffset {
    ROLL_OFFSET_REVERSE = 0,
    ROLL_OFFSET_CENTRAL = 1,
    ROLL_OFFSET_AUTOMATIC = 2,
    COUNT = 3,
    ETrackEditorRollOffset_MAX = 4,
};

enum class ETrackEditorSelectionType {
    NO_SELECTION = 0,
    ADD_MODULE = 1,
    CUSTOMIZE_MODULE = 2,
    ADD_INTERACTIVE_OBJECT = 3,
    ETrackEditorSelectionType_MAX = 4,
};

enum class ETrackModuleUnlockSource {
    Unlocked = 0,
    CareerLocked = 1,
    MustBeBought = 2,
    WonTroughRacePass = 4,
    Other = 8,
    EnumMax = 16,
    ETrackModuleUnlockSource_MAX = 17,
};

enum class ETrackType {
    None = 0,
    OfficialTrack = 1,
    ServerCustomTrack = 2,
    LocalCustomTrack = 3,
    ETrackType_MAX = 4,
};

enum class ETutorialState {
    EReady = 0,
    ETutorialShown = 1,
    EEntering = 2,
    EExiting = 3,
    ETutorialState_MAX = 4,
};

enum class ETypeFilter {
    Any = 0,
    Circuit = 1,
    Track = 2,
    ETypeFilter_MAX = 3,
};

enum class EUGCCacheDestination {
    UserUGC = 0,
    DevUGC = 1,
    EUGCCacheDestination_MAX = 2,
};

enum class EUGCConsistencyCheckPhase {
    Start = 0,
    ClearRemovedCachedItems = 1,
    RemoveUnavailableLiveries = 2,
    RemoveUnavailableTracks = 3,
    RedownloadLiveries = 4,
    End = 5,
    EUGCConsistencyCheckPhase_MAX = 6,
};

enum class EUGCStatus {
    Full = 0,
    RemoveCrossContent = 1,
    Hidden = 2,
    EUGCStatus_MAX = 3,
};

enum class EUGCType {
    None = 0,
    Track = 1,
    Livery = 2,
    EUGCType_MAX = 3,
};

enum class EUnlockContext {
    None = 0,
    ObtainCoins = 1,
    ObtainGears = 2,
    OpenBlindBox = 3,
    UpgradedCommonVehicle = 4,
    UpgradedRareVehicle = 5,
    RaceFinished = 6,
    AfterRaceFinished = 7,
    ShopPurchase = 8,
    TrackValidated = 9,
    CareerProgress = 10,
    SecretPadUnlocked = 11,
    ObtainSecretVehicle = 12,
    BoostUsed = 13,
    DriftPerformed = 14,
    EUnlockContext_MAX = 15,
};

enum class EUpdateRule {
    NoUpdate = 0,
    Show = 1,
    Hide = 2,
    EUpdateRule_MAX = 3,
};

enum class EVehicleAcquisitionMethod {
    Initial = 0,
    DLC = 1,
    Career = 2,
    Shop = 3,
    RacingSeason = 4,
    RacingSeasonPremium = 5,
    EVehicleAcquisitionMethod_MAX = 6,
};

enum class EVehicleBoostState {
    None = 0,
    Manual = 1,
    InfiniteManual = 2,
    Forced = 3,
    InfiniteForced = 4,
    NoVFXForced = 5,
    Requested = 6,
    Failed = 7,
    EVehicleBoostState_MAX = 8,
};

enum class EVehicleCheckpointState {
    Normal = 0,
    Violation = 1,
    EVehicleCheckpointState_MAX = 2,
};

enum class EVehicleFilter {
    Any = 0,
    Obtained = 1,
    NotObtained = 2,
    EVehicleFilter_MAX = 3,
};

enum class EVehicleScreenshotTarget {
    EditorVehicle = 0,
    Uploadvehicle = 1,
    EVehicleScreenshotTarget_MAX = 2,
};

enum class EVehicleUpgradeStatus {
    Upgradable = 0,
    NotEnoughCurrency = 1,
    NotUpgradable = 2,
    EVehicleUpgradeStatus_MAX = 3,
};

enum class EVideoBackgroundContext {
    None = 0,
    MainMenu = 1,
    EVideoBackgroundContext_MAX = 2,
};

enum class EVideoSettingsManagerOptionalFeatures {
    None = 0,
    AMDFSR = 1,
    EVideoSettingsManagerOptionalFeatures_MAX = 2,
};

enum class EVoiceChatUIType {
    Overlay = 0,
    PlayerList = 1,
    EVoiceChatUIType_MAX = 2,
};

enum class USplitScreenManagePlayerCommandType {
    ECreatePlayers = 0,
    ERemovePlayers = 1,
    USplitScreenManagePlayerCommandType_MAX = 2,
};

enum class USplitScreenManagePlayersFsmStateBehaviourCommandType {
    EOnEnter = 0,
    EOnExit = 1,
    USplitScreenManagePlayersFsmStateBehaviourCommandType_MAX = 2,
};

