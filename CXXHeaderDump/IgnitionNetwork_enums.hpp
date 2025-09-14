enum class EBPConnectionStatus {
    Normal = 0,
    NotConnected = 1,
    Connected = 2,
    ConnectionDropped = 3,
    NoNetworkConnection = 4,
    ServiceUnavailable = 5,
    UpdateRequired = 6,
    ServersTooBusy = 7,
    DuplicateLoginDetected = 8,
    InvalidUser = 9,
    NotAuthorized = 10,
    InvalidSession = 11,
    EBPConnectionStatus_MAX = 12,
};

namespace EBPLoginStatus {
    enum Type {
        NotLoggedIn = 0,
        UsingLocalProfile = 1,
        LoggedIn = 2,
        EBPLoginStatus_MAX = 3,
    };
}

namespace EBPOnlinePresenceState {
    enum Type {
        Online = 0,
        Offline = 1,
        Away = 2,
        ExtendedAway = 3,
        DoNotDisturb = 4,
        Chat = 5,
        EBPOnlinePresenceState_MAX = 6,
    };
}

namespace EBPOnlineSessionState {
    enum Type {
        NoSession = 0,
        Creating = 1,
        Pending = 2,
        Starting = 3,
        InProgress = 4,
        Ending = 5,
        Ended = 6,
        Destroying = 7,
        EBPOnlineSessionState_MAX = 8,
    };
}

namespace EBPServerPresenceSearchType {
    enum Type {
        ClientServersOnly = 0,
        DedicatedServersOnly = 1,
        EBPServerPresenceSearchType_MAX = 2,
    };
}

namespace EBPUserPrivileges {
    enum Type {
        BPUserPrivilegesInit = 0,
        CanPlay = 1,
        CanPlayOnline = 2,
        CanCommunicateOnline = 4,
        CanUseUserGeneratedContent = 8,
        CanUserCrossPlay = 16,
        EBPUserPrivileges_MAX = 17,
    };
}

namespace EBlueprintResultSwitch {
    enum Type {
        OnSuccess = 0,
        OnFailure = 1,
        EBlueprintResultSwitch_MAX = 2,
    };
}

enum class EIgnitionEllipticCurveType {
    P_256 = 0,
    P_384 = 1,
    P_521 = 2,
    P_MAX = 3,
};

enum class EIgnitionJWKKTY {
    INVALID = 0,
    RSA = 1,
    EC = 2,
    OCT = 3,
    EIgnitionJWKKTY_MAX = 4,
};

enum class EIgnitionRemoteFileHeaderAccessGroup {
    Invalid = 0,
    All = 1,
    Owner = 2,
    Friends = 3,
    EIgnitionRemoteFileHeaderAccessGroup_MAX = 4,
};

enum class EIgnitionRemoteFileManagerResponse {
    Ok = 0,
    BadRequest = 1,
    Conflict = 2,
    NotEnoughSpace = 3,
    Forbidden = 4,
    NotFound = 5,
    Gone = 6,
    IOException = 7,
    RequestedRangeNotSatisfiable = 8,
    BodyDecriptionIssue = 9,
    NameAlreadyInUse = 10,
    CANNOT_SEND = 11,
    EIgnitionRemoteFileManagerResponse_MAX = 12,
};

enum class EIgnitionStatisticsServiceResponse {
    Error = 0,
    Ok = 1,
    BadRequest = 2,
    NotFound = 3,
    RequestTimeout = 4,
    OldTimestamp = 5,
    SessionExpired = 6,
    ServerError = 7,
    EIgnitionStatisticsServiceResponse_MAX = 8,
};

enum class EJWTAlgorithms {
    ALG_NONE = 0,
    ALG_ECDH_ES = 1,
    ALG_RSA_OAEP = 2,
    ALG_RSA1_5 = 3,
    ALG_A128KW = 4,
    ALG_A192KW = 5,
    ALG_A256KW = 6,
    ALG_PS256 = 7,
    ALG_PS384 = 8,
    ALG_PS512 = 9,
    ALG_RS256 = 10,
    ALG_RS384 = 11,
    ALG_RS512 = 12,
    ALG_HS256 = 13,
    ALG_HS384 = 14,
    ALG_HS512 = 15,
    ALG_ES256 = 16,
    ALG_ES384 = 17,
    ALG_ES512 = 18,
    ALG_DIR = 19,
    ALG_MAX = 20,
};

enum class EJWTEncryptingAlgorithms {
    A128GCM = 0,
    A192GCM = 1,
    A256GCM = 2,
    A128CBC_HS256 = 3,
    A128CBC_PLUS_HS256 = 4,
    A192CBC_HS384 = 5,
    A256CBC_HS512 = 6,
    EJWTEncryptingAlgorithms_MAX = 7,
};

enum class EKickReason {
    Banned = 0,
    SoftKicked = 1,
    EKickReason_MAX = 2,
};

namespace ELoginRefusedIgnitionCaused {
    enum Type {
        SPECTATOR_NOT_ALLOWED = 0,
        DLC_REQUIREMENTS_NOT_RESPECTED = 1,
        PLAYER_BANNED_FROM_SESSION = 2,
        GAMESPECIFIC_ERROR = 3,
        ELoginRefusedIgnitionCaused_MAX = 4,
    };
}

namespace EMileNetAnalyticsResponses {
    enum Type {
        GENERIC_ERROR = 0,
        OK = 200,
        PARTIAL_FLUSH = 206,
        BAD_REQUEST = 400,
        INVALID_HANDLER = 997,
        TOO_SOON = 999,
        EMileNetAnalyticsResponses_MAX = 1000,
    };
}

namespace EMileNetLoginResponses {
    enum Type {
        INVALID = 0,
        OK = 1,
        CANNOT_AUTHENTICATE_WITH_PLATFORM_SERVICE = 2,
        AGE_REQUIREMENTS_NOT_MET = 3,
        INVALID_DATA = 4,
        PATCH_WAS_RELEASED = 5,
        PLAYER_WAS_UNPAIRED = 6,
        PLAYER_NEEDS_TO_ACCEPT_POLICY = 7,
        EMileNetLoginResponses_MAX = 8,
    };
}

namespace EMileNetPairingStatus {
    enum Type {
        Unknown = 0,
        NotConnected = 1,
        Paired = 2,
        Unpaired = 3,
        NotAllowed = 4,
        EMileNetPairingStatus_MAX = 5,
    };
}

enum class EMultiplayerPlayerStateFlags {
    Host = 0,
    LoggedIn = 1,
    Initialized = 2,
    Ready = 3,
    EMultiplayerPlayerStateFlags_MAX = 4,
};

namespace EOnlineComparisonOpRedux {
    enum Type {
        Equals = 0,
        NotEquals = 1,
        GreaterThan = 2,
        GreaterThanEquals = 3,
        LessThan = 4,
        LessThanEquals = 5,
        Near = 6,
        In = 7,
        NotIn = 8,
        EOnlineComparisonOpRedux_MAX = 9,
    };
}

enum class EOnlinePlayMode {
    Offline = 0,
    Local = 1,
    Online = 2,
    EOnlinePlayMode_MAX = 3,
};

namespace EPropertyTypeCheck {
    enum Type {
        OK = 0,
        WrongType = 1,
        EPropertyTypeCheck_MAX = 2,
    };
}

enum class ESessionJoinability {
    UnJoinable = 0,
    Public = 1,
    Private = 2,
    ESessionJoinability_MAX = 3,
};

namespace ESessionSettingSearchResult {
    enum Type {
        Found = 0,
        NotFound = 1,
        WrongType = 2,
        ESessionSettingSearchResult_MAX = 3,
    };
}

namespace EVariantType {
    enum Type {
        Empty = 0,
        String = 1,
        Int = 2,
        Bool = 3,
        Float = 4,
        LongLong = 5,
        EVariantType_MAX = 6,
    };
}

namespace RecurringTimeUnit {
    enum Type {
        None = 0,
        seconds = 1,
        minutes = 2,
        hours = 3,
        days = 4,
        month = 5,
        years = 6,
        RecurringTimeUnit_MAX = 7,
    };
}

enum SteamAvatarSize {
    SteamAvatarSizeInit = 0,
    SteamAvatar_Small = 1,
    SteamAvatar_Medium = 2,
    SteamAvatar_Large = 3,
    SteamAvatarSize_MAX = 4,
};

