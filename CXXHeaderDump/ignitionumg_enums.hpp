enum class EContainerMode {
    Circular = 0,
    StopAtBorder = 1,
    StopAtBorderAndBlock = 2,
    StopAtBorderAndHide = 3,
    EContainerMode_MAX = 4,
};

enum class EHorizonDialogueSegmentType {
    Invalidated = 0,
    Text = 1,
    NewLine = 2,
    Image = 3,
    PaperFlipbook = 4,
    Material = 5,
    HyperText = 6,
    EHorizonDialogueSegmentType_MAX = 7,
};

enum class EHorizonDialogueTextOverflowWarpMethod {
    Normal = 0,
    BreakAll = 1,
    EHorizonDialogueTextOverflowWarpMethod_MAX = 2,
};

enum class EIgnitionDialogResponse {
    Yes = 0,
    No = 1,
    Continue = 2,
    Back = 3,
    Retry = 4,
    Abort = 5,
    Enter = 6,
    Exit = 7,
    Cancel = 8,
    Confirm = 9,
    Delete = 10,
    Accept = 11,
    DontAccept = 12,
    Ok = 13,
    Custom1 = 14,
    Custom2 = 15,
    Custom3 = 16,
    Custom4 = 17,
    Custom5 = 18,
    Custom6 = 19,
    Custom7 = 20,
    Custom8 = 21,
    EIgnitionDialogResponse_MAX = 22,
};

enum class EIgnitionLayerType {
    Background = 0,
    Page = 1,
    Overlay = 2,
    Dialog = 3,
    Count = 4,
    EIgnitionLayerType_MAX = 5,
};

enum class EScreenViewType {
    PlayerScreen = 0,
    Viewport = 1,
    EScreenViewType_MAX = 2,
};

