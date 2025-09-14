enum class EFsmContainerTriggerType {
    Transition = 0,
    Label = 1,
    Exit = 2,
    EFsmContainerTriggerType_MAX = 3,
};

enum class ESaveOperationResult {
    Disabled = 0,
    Success = 1,
    GenericError = 2,
    VersionMismatch = 3,
    InvalidUser = 4,
    NewVersionRequired = 5,
    ESaveOperationResult_MAX = 6,
};

enum class ETriggerType {
    None = 0,
    EntryPoint = 1,
    Transition = 2,
    Label = 3,
    Exit = 4,
    ETriggerType_MAX = 5,
};

