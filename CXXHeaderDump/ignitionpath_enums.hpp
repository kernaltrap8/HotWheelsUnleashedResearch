enum class ECameraSequenceTypeEnum {
    CameraSequenceType_Default = 0,
    CameraSequenceType_TrackPreview = 1,
    CameraSequenceType_Finishing = 2,
    CameraSequenceType_MAX = 3,
};

enum class ECapAcceptFlag {
    ESameAsFront = 0,
    EAccept = 1,
    ERefuse = 2,
    ECapAcceptFlag_MAX = 3,
};

enum class EInteractiveObjectType {
    EInteractiveObjectSelectionCursor = 0,
    EInteractiveObjectDefault = 1,
    EInteractiveObjectType_MAX = 2,
};

enum class EInterpolation {
    EInterpolationLinear = 0,
    EInterpolationEasyIn = 1,
    EInterpolationEasyOut = 2,
    EInterpolationSmooth = 3,
    ECount = 4,
    EInterpolation_MAX = 5,
};

enum class EMeshCollision {
    ECollisionDisabled = 0,
    ECollisionDefault = 1,
    EMeshCollision_MAX = 2,
};

enum class EModuleSelection {
    EModuleDefault = 0,
    EModuleSelection_MAX = 1,
};

enum class EPosingOption {
    EPosedLeftAndRight = 0,
    EPosedLeft = 1,
    EPosedRight = 2,
    EPosedMiddleLeft = 3,
    EPosedMiddleRight = 4,
    EPosingOption_MAX = 5,
};

enum class ESegmentType {
    ESegmentDefault = 0,
    ESegmentStart = 1,
    ESegmentSplitTrack = 2,
    ESegmentJoinTrack = 3,
    ESegmentJoinCrossedTrack = 4,
    ESegmentParabolicCurve = 5,
    ESegmentParabolicInOut = 6,
    ESegmentLoop = 7,
    ESegmentCustom = 8,
    ESegmentType_MAX = 9,
};

enum class ESideType {
    ESideLeft = 0,
    ESideRight = 1,
    ESideNum = 2,
    ESideType_MAX = 3,
};

enum class ESnapResults {
    ESnapResults_None = 0,
    ESnapResults_Success = 1,
    ESnapResults_NotEnoughCollision = 2,
    ESnapResults_SnapDistanceOverThreshold = 3,
    ESnapResults_MAX = 4,
};

enum class ETrackEditorEditModeEnum {
    TrackEditorEditMode_NONE = 0,
    TrackEditorEditMode_Selecting = 1,
    TrackEditorEditMode_Editing = 2,
    TrackEditorEditMode_Building = 3,
    TrackEditorEditMode_SpecialObjectsEditing = 4,
    TrackEditorEditMode_SpecialObjectsModify = 5,
    TrackEditorEditMode_NUM = 6,
    TrackEditorEditMode_MAX = 7,
};

