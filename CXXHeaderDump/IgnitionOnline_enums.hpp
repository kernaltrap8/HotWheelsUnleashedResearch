enum class EActivityEvents {
    StartActivity = 0,
    EndActivity = 1,
    ChangeAvailability = 2,
    EActivityEvents_MAX = 3,
};

enum class EErrorHandlerState {
    Suppressed = 0,
    Limited = 1,
    Restricted = 2,
    EErrorHandlerState_MAX = 3,
};

enum class EIgnitionLeaderboardFocus {
    Top = 0,
    Bottom = 1,
    Player = 2,
    EIgnitionLeaderboardFocus_MAX = 3,
};

enum class EIgnitionLeaderboardManagerResponse {
    Ok = 0,
    Failure = 1,
    GhostCorrupted = 2,
    NotFound = 3,
    InvalidRequest = 4,
    EIgnitionLeaderboardManagerResponse_MAX = 5,
};

enum EIgnitionLeaderboardRetrieveType {
    Self = 0,
    Range = 1,
    FriendsSelf = 2,
    FriendsRange = 3,
    List = 4,
    EIgnitionLeaderboardRetrieveType_MAX = 5,
};

enum class EIgnitionLeaderboardServiceResponse {
    Error = 0,
    Ok = 1,
    BadRequest = 2,
    NotFound = 3,
    RequestTimeout = 4,
    OldTimestamp = 5,
    SessionExpired = 6,
    ServerError = 7,
    EIgnitionLeaderboardServiceResponse_MAX = 8,
};

enum class ELaunchActivityFailureReason {
    None = 0,
    Unavailable = 1,
    AlreadyInProgress = 2,
    Waiting = 3,
    ELaunchActivityFailureReason_MAX = 4,
};

enum class ELoginFlowStatus {
    None = 0,
    PlatformLogin = 1,
    LoginToServices = 2,
    CheckPrivileges = 3,
    CheckingPolicy = 4,
    Complete = 5,
    Transitioning = 6,
    AdditionalServicesLogin = 7,
    ELoginFlowStatus_MAX = 8,
};

enum class EMatchMemberStatus {
    Joining = 0,
    InRoster = 1,
    Leaving = 2,
    Gone = 3,
    Spectator = 4,
    ExInRoster = 5,
    EMatchMemberStatus_MAX = 6,
};

enum class EMatchRosterOperation {
    Add = 0,
    Remove = 1,
    EMatchRosterOperation_MAX = 2,
};

enum class EMatchStatus {
    None = 0,
    Created = 1,
    Started = 2,
    Completed = 3,
    Abandoned = 4,
    EMatchStatus_MAX = 5,
};

enum class EOnlineSessionManagerState {
    Idle = 0,
    HandlingError = 1,
    HandlingInvite = 2,
    HandlingHighPriorityError = 3,
    HandlingProfileChange = 4,
    EOnlineSessionManagerState_MAX = 5,
};

