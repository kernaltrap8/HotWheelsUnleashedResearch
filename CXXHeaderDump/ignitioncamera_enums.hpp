enum class ECameraBehaviorApplyGroup {
    ENone = 0,
    EBeforeGetCameraView = 1,
    EAfterGetCameraView = 2,
    ECameraBehaviorApplyGroup_MAX = 3,
};

enum class ECameraType {
    ECameraGameplay = 0,
    ECameraReplay = 1,
    ECameraTV = 2,
    ECameraDefault = 3,
    ECameraType_MAX = 4,
};

enum class EPhotographySessionPhase {
    ESessionStart = 0,
    ESessionEnd = 1,
    EMultiPartCaptureStart = 2,
    EMultiPartCaptureEnd = 3,
    EPhotographySessionPhase_MAX = 4,
};

enum class EViewTargetType {
    ENone = 0,
    EActor = 1,
    ELevelSequence = 2,
    EReplaySequence = 3,
    EViewTargetType_MAX = 4,
};

