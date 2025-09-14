enum class EAuthenticationBehaviour {
    NoEAS = 0,
    EASOptional = 1,
    EASRequired = 2,
    EAuthenticationBehaviour_MAX = 3,
};

enum class EEOSApiVersion {
    v2021_01_22 = 0,
    v2020_12_09 = 1,
    v2020_12_02 = 2,
    v2020_12_01 = 3,
    EEOSApiVersion_MAX = 4,
};

enum class EEOSNetworkingStack {
    Default = 0,
    Legacy = 1,
    Full = 2,
    EEOSNetworkingStack_MAX = 3,
};

enum class EEOSUserInterface_SwitchToEASAccount_Choice {
    SwitchToThisAccount = 0,
    LinkADifferentAccount = 1,
    CancelLinking = 2,
    EEOSUserInterface_SwitchToEASAccount_MAX = 3,
};

enum class EPlayerReportsCategory {
    Invalid = 0,
    Cheating = 1,
    Exploiting = 2,
    OffensiveProfile = 3,
    VerbalAbuse = 4,
    Scamming = 5,
    Spamming = 6,
    Other = 7,
    EPlayerReportsCategory_MAX = 8,
};

enum class EPresenceAdvertisementType {
    None = 0,
    Party = 1,
    Session = 2,
    EPresenceAdvertisementType_MAX = 3,
};

