namespace ECameraAction {
    enum Type {
        SwitchTo = 0,
        Cycle = 1,
        ECameraAction_MAX = 2,
    };
}

namespace ECameraLook {
    enum Type {
        Forward = 0,
        Backward = 1,
        Orbit = 2,
        ECameraLook_MAX = 3,
    };
}

namespace EDirt {
    enum Type {
        Off = 0,
        Channel1 = 1,
        Channel2 = 2,
        Channel3 = 3,
        Channel4 = 4,
        EDirt_MAX = 5,
    };
}

namespace EFileType {
    enum Type {
        PNG = 0,
        TGA = 1,
        EFileType_MAX = 2,
    };
}

enum class EHardwareType {
    Default = 0,
    Windows = 1,
    XOne = 2,
    XOneS = 3,
    XOneScorpio = 4,
    PS4 = 5,
    PS4Neo = 6,
    PS4Neo4k = 7,
    Switch = 8,
    SwitchHandheld = 9,
    Linux = 10,
    Stadia = 11,
    EHardwareType_MAX = 12,
};

namespace ELights {
    enum Type {
        Off = 0,
        Day = 1,
        Night = 2,
        ELights_MAX = 3,
    };
}

enum class EMirrorTypeAxis {
    None = 0,
    X = 1,
    Y = 2,
    Z = 3,
    EMirrorTypeAxis_MAX = 4,
};

namespace EToolAction {
    enum Type {
        Screenshot = 0,
        Sequence = 1,
        DriveTest = 2,
        ScreenshotActor = 3,
        EToolAction_MAX = 4,
    };
}

