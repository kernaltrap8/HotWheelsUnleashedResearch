#ifndef UE4SS_SDK_IgnitionOnline_HPP
#define UE4SS_SDK_IgnitionOnline_HPP

#include "IgnitionOnline_enums.hpp"

struct FActivityConfigurationData
{
    bool bIsTaskAvailabilityManagedForActivity;                                       // 0x0000 (size: 0x1)
    bool bIsSubtaskAvailabilityManagedForActivity;                                    // 0x0001 (size: 0x1)
    FString ScoreStatName;                                                            // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FErrorHandlingContext
{
    EErrorHandlerState State;                                                         // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FIgnitionLeaderboardIDTableRow : public FTableRowBase
{
    FString LeaderboardId;                                                            // 0x0008 (size: 0x10)
    FString ScoreConfigurationKey;                                                    // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FIgnitionLeaderboardQueryInfo
{
}; // Size: 0x28

struct FIgnitionLeaderboardRecord
{
    float Score;                                                                      // 0x0000 (size: 0x4)
    TMap<FString, int32> AdditionalProperties;                                        // 0x0008 (size: 0x50)
    FString AdditionalData;                                                           // 0x0058 (size: 0x10)

}; // Size: 0x68

struct FLeaderboardEntry
{
    bool BlockedEntry;                                                                // 0x0000 (size: 0x1)
    int32 Rank;                                                                       // 0x0004 (size: 0x4)
    int32 Score;                                                                      // 0x0008 (size: 0x4)
    FString UserId;                                                                   // 0x0010 (size: 0x10)
    TMap<FString, int32> Properties;                                                  // 0x0020 (size: 0x50)

}; // Size: 0x70

struct FMatch
{
    FString MatchId;                                                                  // 0x0000 (size: 0x10)
    FString ActivityName;                                                             // 0x0010 (size: 0x10)
    EMatchStatus MatchStatus;                                                         // 0x0020 (size: 0x4)
    TArray<FMatchMember> MatchRoster;                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FMatchMember
{
    FString MemberId;                                                                 // 0x0000 (size: 0x10)
    EMatchMemberStatus Status;                                                        // 0x0010 (size: 0x4)

}; // Size: 0x18

class IIgnitionOnlineGameInstanceInterface : public IInterface
{
}; // Size: 0x28

class IIgnitionOnlineSessionManagerStrategy : public IIgnitionNetworkSessionStrategyInterface
{
}; // Size: 0x28

class UActivitiesSystem : public UGameInstanceSubsystem
{
    FSoftClassPath ActivitiesInitializationFlowClass;                                 // 0x00C8 (size: 0x18)
    class UActivityInitializationFlow* ActivitiesInitializationFlow;                  // 0x00E0 (size: 0x8)
    FSoftObjectPath ActivityConfigurationObjectPath;                                  // 0x00E8 (size: 0x18)
    class UActivityConfiguration* ActivityConfiguration;                              // 0x0100 (size: 0x8)
    class UIgnitionGameEventSystem* GameEventSystem;                                  // 0x0108 (size: 0x8)

}; // Size: 0x110

class UActivityConfiguration : public UDataAsset
{
    FString ActivityNameSeparator;                                                    // 0x0030 (size: 0x10)
    TMap<class FString, class FActivityConfigurationData> ActivitiesConfigurationData; // 0x0040 (size: 0x50)

}; // Size: 0x90

class UActivityInitializationFlow : public UObject
{
    class UActivitiesSystem* Owner;                                                   // 0x0028 (size: 0x8)

}; // Size: 0xC0

class UCancelMatchmakingCallbackProxyAdvanced : public UOnlineBlueprintCallProxyBase
{
    FCancelMatchmakingCallbackProxyAdvancedOnSuccess OnSuccess;                       // 0x0030 (size: 0x10)
    void EmptyOnlineDelegate();
    FCancelMatchmakingCallbackProxyAdvancedOnFailure OnFailure;                       // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class UCancelMatchmakingCallbackProxyAdvanced* CancelMatchmakingWithPlayerIndex(class UObject* InWorldContextObject, int32 SearchingPlayerNum, FName SessionName);
    class UCancelMatchmakingCallbackProxyAdvanced* CancelMatchmaking(class UObject* InWorldContextObject, const FBPUniqueNetId& SearchingPlayerId, FName SessionName);
}; // Size: 0x78

class UClientHandleMatchStatusFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TArray<EMatchStatus> MatchStatuses;                                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class UEpicToDedicatedSessionStrategy : public UPlatformToDedicatedSessionStrategy
{
}; // Size: 0x190

class UEpicXPlatformSessionStrategy : public UPlatformToDedicatedSessionStrategy
{
    bool bShouldWaitForServerDirective;                                               // 0x0198 (size: 0x1)

}; // Size: 0x1A0

class UFriendButton : public UIgnitionButtonUserWidget
{
    class UIgnitionTextBlock* PlayerName;                                             // 0x06A8 (size: 0x8)
    class UImage* PlatformIcon;                                                       // 0x06B0 (size: 0x8)
    class UImage* FriendAvatar;                                                       // 0x06B8 (size: 0x8)

    void InitializePlatformIcon(const FName& InPlatform);
    FString GetFriendName();
    FBPUniqueNetId GetFriendId();
}; // Size: 0x6E0

class UGameStateMatchComponent : public UActorComponent
{
    FMatch ReplicatedMatch;                                                           // 0x00B0 (size: 0x38)

    void Rep_CurrentMatch();
}; // Size: 0xE8

class UHandleActivitiesFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TArray<EActivityEvents> ActivityEventsToTrigger;                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIgnitionErrorContextPusherStateBehaviour : public UIgnitionFsmStateBehavior
{
    EErrorHandlerState TargetState;                                                   // 0x0028 (size: 0x1)

}; // Size: 0x30

class UIgnitionFriendsLeaderboard : public UIgnitionMileNetLeaderboard
{
    TArray<class UIgnitionLeaderboardRow*> CurrentPageRows;                           // 0x0170 (size: 0x10)

}; // Size: 0x180

class UIgnitionLeaderboard : public UIgnitionWorldObject
{
    FString GameLeaderboardId;                                                        // 0x0038 (size: 0x10)
    bool bIsChallenge;                                                                // 0x0048 (size: 0x1)
    TArray<class UIgnitionLeaderboardRow*> Rows;                                      // 0x0050 (size: 0x10)
    int32 TotalRowsCount;                                                             // 0x0060 (size: 0x4)
    int32 PlayerRank;                                                                 // 0x0064 (size: 0x4)
    int32 PageIndex;                                                                  // 0x0068 (size: 0x4)
    EIgnitionLeaderboardFocus focus;                                                  // 0x006C (size: 0x1)
    int32 MaxVisibleRows;                                                             // 0x0070 (size: 0x4)
    FSoftClassPath LeaderboardRowClassPath;                                           // 0x0078 (size: 0x18)
    TSubclassOf<class UIgnitionLeaderboardRow> LeaderboardRowClass;                   // 0x0090 (size: 0x8)

    void UploadRecordWithAdditionalData(TArray<FSessionPropertyKeyPair>& Properties, FString& Base64BinaryData, const FUploadRecordWithAdditionalDataCallback& Callback);
    void UploadRecord(TArray<FSessionPropertyKeyPair>& Properties, const FUploadRecordCallback& Callback);
    bool TopPage();
    bool PlayerPage();
    bool PageUp();
    bool PageDown();
    bool IsPlayerRanked();
    bool GetUserRow(const FBPUniqueNetId& UserId);
    int32 GetTotalRowsCount();
    int32 GetTotalPages();
    bool GetSuggestedRow(int32 InRank);
    int32 GetPlayerRank();
    int32 GetPageIndex();
    int32 GetPage();
    int32 GetMaxVisibleRows();
    int32 GetLastPageIndex();
    void Clear();
}; // Size: 0x98

class UIgnitionLeaderboardManager : public UIgnitionWorldObject
{
    class UIgnitionLeaderboardServiceManager* LeaderboardServiceManager;              // 0x0068 (size: 0x8)

    void OnRecordUploaded(EIgnitionLeaderboardServiceResponse Response);
    void OnGetLeaderboardData(EIgnitionLeaderboardServiceResponse Response, const TArray<FLeaderboardEntry>& LeaderboardData, int32 NumberOfRows);
    void OnFriendsRetrieved(bool bSuccess, const FMileNetFriendsMap& Friends);
    void OnAdditionalDataRetrieved(EIgnitionLeaderboardServiceResponse Response, const TArray<FString>& UserDownloadedContent);
    void OnAdditionalDataFromRanksRetrieved(EIgnitionLeaderboardServiceResponse Response, const TArray<FString>& UserIds, const TArray<FString>& UserDownloadedContent);
    class UIgnitionLeaderboardServiceManager* GetLeaderboardServiceManager();
}; // Size: 0x130

class UIgnitionLeaderboardRow : public UObject
{
    FBPOnlineStatsRow rowBaseData;                                                    // 0x0028 (size: 0x10)

    bool IsValid();
    bool IsLocalUser();
}; // Size: 0x38

class UIgnitionLeaderboardServiceManager : public UObject
{
    TMap<class FString, class FScoreConfiguration> ScoreConfigurations;               // 0x0088 (size: 0x50)

}; // Size: 0xD8

class UIgnitionMileNetLeaderboard : public UIgnitionLeaderboard
{
    FIgnitionLeaderboardQueryInfo Info;                                               // 0x0098 (size: 0x28)
    FSoftObjectPath LeaderboardTablePath;                                             // 0x00C0 (size: 0x18)
    class UIgnitionLeaderboardManager* LeaderboardManager;                            // 0x00D8 (size: 0x8)

    void OnRecordUploaded(EIgnitionLeaderboardManagerResponse Response);
    void OnLeaderboardRetrieved(EIgnitionLeaderboardManagerResponse Response);
    void OnAdditionalDataFromRanksDownloaded(bool bSuccess, const TArray<FString>& UserIds, const TArray<FString>& UserDownloadedData);
    void OnAdditionalDataDownloaded(bool bSuccess, const TArray<FString>& UserDownloadedData);
}; // Size: 0x170

class UIgnitionMileNetLeaderboardRow : public UIgnitionLeaderboardRow
{
    int32 Rank;                                                                       // 0x0038 (size: 0x4)
    FBPUniqueNetId UniqueNetId;                                                       // 0x0040 (size: 0x20)
    FName MilenetId;                                                                  // 0x0060 (size: 0x8)
    FString Nickname;                                                                 // 0x0068 (size: 0x10)
    FName VehicleName;                                                                // 0x0078 (size: 0x8)
    FName NationName;                                                                 // 0x0080 (size: 0x8)
    FName PhysicsName;                                                                // 0x0088 (size: 0x8)
    float Score;                                                                      // 0x0090 (size: 0x4)

}; // Size: 0x98

class UIgnitionOnlineSamplePolicyHandlerComponent : public UPolicyHandlerLoginComponent
{
    class UIgnitionDialog* PolicyDialog;                                              // 0x0058 (size: 0x8)

}; // Size: 0x68

class UIgnitionOnlineSessionManagerErrorHandlerInterface : public UObject
{
}; // Size: 0x30

class UIgnitionSubSystFriendsLeaderboard : public UIgnitionSubSystLeaderboard
{
    TArray<class UIgnitionLeaderboardRow*> CurrentPageRows;                           // 0x00C0 (size: 0x10)

}; // Size: 0xD0

class UIgnitionSubSystLeaderboard : public UIgnitionLeaderboard
{
}; // Size: 0xC0

class UInitializeActivitiesFsmState : public UIgnitionFsmState
{
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogClass;                         // 0x0048 (size: 0x8)
    class UActivitiesSystem* ActivitiesSystem;                                        // 0x0050 (size: 0x8)

}; // Size: 0x68

class UInviteFriendOverlay : public UIgnitionDialog
{
    class UWidget* PleaseWait;                                                        // 0x03D0 (size: 0x8)
    class UPanelWidget* PlayerScrollBox;                                              // 0x03D8 (size: 0x8)
    class UPanelWidget* OfflinePlayerScrollBox;                                       // 0x03E0 (size: 0x8)
    bool NativeSubsystem;                                                             // 0x03E8 (size: 0x1)
    bool ShowOnlyOnlineFriends;                                                       // 0x03E9 (size: 0x1)
    FName TargetSubsystem;                                                            // 0x03EC (size: 0x8)
    TSubclassOf<class UFriendButton> FriendButtonType;                                // 0x03F8 (size: 0x8)
    TArray<class UFriendButton*> FriendButtons;                                       // 0x0400 (size: 0x10)

    void ShowError(uint8 Error);
    void OnInviteSent(const FBPUniqueNetId& InvitedFriend, FString FriendName, bool bIsSuccessful);
    void OnFriendsRetrieved();
    void HandleFriendSelected(class UIgnitionButtonUserWidget* Button);
}; // Size: 0x410

class UMatchSystem : public UGameInstanceSubsystem
{
    bool bIsAccoladeEnabledByPlatform;                                                // 0x00F1 (size: 0x1)

}; // Size: 0xF8

class UMpLoginToServicesFlow : public UIgnitionFsmState
{
    TArray<ELoginFlowStatus> flow;                                                    // 0x0048 (size: 0x10)
    TSubclassOf<class UCustomServicesLoginFlow> CustomServicesLoginFlow;              // 0x0058 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogType;                          // 0x0060 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> ErrorDialogType;                               // 0x0068 (size: 0x8)
    float TimeoutSec;                                                                 // 0x0070 (size: 0x4)
    class UDataTable* ErrorTable;                                                     // 0x0078 (size: 0x8)
    TArray<TEnumAsByte<EBPUserPrivileges::Type>> PrivilegesToCheck;                   // 0x0080 (size: 0x10)
    TArray<TEnumAsByte<EBPUserPrivileges::Type>> RequiredPrivileges;                  // 0x0090 (size: 0x10)
    bool bRequireLocalProfile;                                                        // 0x00A0 (size: 0x1)
    FName GenericLoginErrorID;                                                        // 0x00A4 (size: 0x8)
    class UCustomServicesLoginFlow* CustomLoginFlow;                                  // 0x0110 (size: 0x8)
    class UPlatformLoginFlow* PlatformLoginFlow;                                      // 0x0118 (size: 0x8)
    class UPolicyHandlerLoginComponent* PolicyHandler;                                // 0x0120 (size: 0x8)

    void HandlePrivilegeChecked(const int32& PrivilegeResult);
    void HandleAppUnconstrained();
    void HandleAppConstrained();
}; // Size: 0x128

class UNonIntrusiveErrorHandler : public USimpleOnlineSessionManagerErrorHandler
{
}; // Size: 0x98

class UOnlineSessionManager : public UObject
{
    int32 ExpectedGhostSize;                                                          // 0x0038 (size: 0x4)
    TSubclassOf<class UIgnitionDialog> PleaseWaitDialogClass;                         // 0x0040 (size: 0x8)
    TSubclassOf<class UIgnitionDialog> ErrorDialogClass;                              // 0x0048 (size: 0x8)
    FSoftClassPath SessionManagerStrategy;                                            // 0x0050 (size: 0x18)
    FSoftClassPath ErrorHandlerStrategy;                                              // 0x0068 (size: 0x18)
    FName VoiceInterfaceTargetSubSystem;                                              // 0x0080 (size: 0x8)
    class UDataTable* ErrorDataTable;                                                 // 0x0088 (size: 0x8)
    FString ErrorCodeFormatId;                                                        // 0x0090 (size: 0x10)
    FString ErrorCodeArgumentId;                                                      // 0x00A0 (size: 0x10)
    EBPOnJoinSessionCompleteResult LastJoinResult;                                    // 0x00B0 (size: 0x1)
    TMap<class FString, class FString> ActivityToURL;                                 // 0x00B8 (size: 0x50)
    FOnlineSessionManagerOnApplicationDeactivated OnApplicationDeactivated;           // 0x0108 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnApplicationReactivated OnApplicationReactivated;           // 0x0118 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnApplicationResume OnApplicationResume;                     // 0x0128 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnApplicationSuspended OnApplicationSuspended;               // 0x0138 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnLoginSuccess OnLoginSuccess;                               // 0x0148 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnLoginFailure OnLoginFailure;                               // 0x0158 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnPrivilegeResultReceived OnPrivilegeResultReceived;         // 0x0168 (size: 0x10)
    void PrivilegeResult(const int32& Result);
    FOnlineSessionManagerOnProfileLoaded OnProfileLoaded;                             // 0x0178 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnCreateOnlineSession OnCreateOnlineSession;                 // 0x0188 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnCreateOnlineSessionSuccess OnCreateOnlineSessionSuccess;   // 0x0198 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnCreateOnlineSessionFailure OnCreateOnlineSessionFailure;   // 0x01C0 (size: 0x10)
    void SubsystemRelatedOnlineSessionManagerDelegate(const FName& Subsystem);
    FOnlineSessionManagerOnJoinSession OnJoinSession;                                 // 0x01E8 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnJoinSessionSuccess OnJoinSessionSuccess;                   // 0x01F8 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnJoinSessionFailure OnJoinSessionFailure;                   // 0x0220 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnFindSessionsSuccess OnFindSessionsSuccess;                 // 0x0248 (size: 0x10)
    void BlueprintFindSessionsResultDelegate(const TArray<FBlueprintSessionResult>& Results);
    FOnlineSessionManagerOnFindSessionsFailure OnFindSessionsFailure;                 // 0x0270 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnCancelFindSessionsSuccess OnCancelFindSessionsSuccess;     // 0x0298 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnCancelFindSessionsFailure OnCancelFindSessionsFailure;     // 0x02A8 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnMatchmakingSuccess OnMatchmakingSuccess;                   // 0x02B8 (size: 0x10)
    void OnMatchmakingCompleteIsHostEvent(bool IsHost, FName SessionName);
    FOnlineSessionManagerOnMatchmakingFailure OnMatchmakingFailure;                   // 0x02E0 (size: 0x10)
    void SubsystemRelatedOnlineSessionManagerDelegate(const FName& Subsystem);
    FOnlineSessionManagerOnCancelMatchmakingSuccess OnCancelMatchmakingSuccess;       // 0x0308 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnCancelMatchmakingFailure OnCancelMatchmakingFailure;       // 0x0318 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnCustomJoinError OnCustomJoinError;                         // 0x0328 (size: 0x10)
    void CustomJoinErrorDelegate(int32 ErrorCode);
    FOnlineSessionManagerOnNetworkError OnNetworkError;                               // 0x0338 (size: 0x10)
    void NetworkErrorDelegate(FNetworkError Error);
    FOnlineSessionManagerOnTravelError OnTravelError;                                 // 0x0348 (size: 0x10)
    void TravelErrorDelegate(TEnumAsByte<ETravelFailure::Type> Error);
    FOnlineSessionManagerOnSessionFailure OnSessionFailure;                           // 0x0358 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnSessionCustomDataChanged OnSessionCustomDataChanged;       // 0x0368 (size: 0x10)
    void SessionCustomDataChangedDelegate(const FName& TargetSubsystem, const FName& TargetSessionName, const FBPOnlineSessionSettings& NewSettings);
    FOnlineSessionManagerOnPlayerLoginStatusChanged OnPlayerLoginStatusChanged;       // 0x0378 (size: 0x10)
    void OnPlayerLoginStatusChanged(bool bWasOK, bool bIsOK);
    FOnlineSessionManagerOnInviteAccepted OnInviteAccepted;                           // 0x0388 (size: 0x10)
    void OnlineSessionManagerNetIdDelegate(FBPUniqueNetId UniqueNetId);
    FOnlineSessionManagerOnSessionInviteReceived OnSessionInviteReceived;             // 0x0398 (size: 0x10)
    void InviteReceivedDelegate(FBPUniqueNetId PersonInviting, FString AppId, const FBlueprintSessionResult& SessionToJoin);
    FOnlineSessionManagerOnLeaveSessionSuccess OnLeaveSessionSuccess;                 // 0x03A8 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnLeaveSessionFailure OnLeaveSessionFailure;                 // 0x03B8 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnBPConnectionStatusChanged OnBPConnectionStatusChanged;     // 0x03C8 (size: 0x10)
    void BPOnConnectionStatusChangedDelegate(FString ServiceName, EBPConnectionStatus LastStatus, EBPConnectionStatus NewStatus);
    FOnlineSessionManagerOnUpdateSessionSuccess OnUpdateSessionSuccess;               // 0x03D8 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnUpdateSessionFailure OnUpdateSessionFailure;               // 0x03E8 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnStartSessionSuccess OnStartSessionSuccess;                 // 0x03F8 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnStartSessionFailure OnStartSessionFailure;                 // 0x0408 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnEndSessionSuccess OnEndSessionSuccess;                     // 0x0418 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    FOnlineSessionManagerOnEndSessionFailure OnEndSessionFailure;                     // 0x0428 (size: 0x10)
    void EmptyOnlineSessionManagerDelegate();
    class UMileNetNotificationService* NotificationService;                           // 0x0438 (size: 0x8)
    bool SessionShouldAdvertice;                                                      // 0x0458 (size: 0x1)
    TArray<FSessionPropertyKeyPair> SearchSessionProperties;                          // 0x0460 (size: 0x10)
    TArray<FSessionPropertyKeyPair> CreateSessionProperties;                          // 0x0470 (size: 0x10)
    int32 MaxPlayers;                                                                 // 0x0480 (size: 0x4)
    bool bCreatePublicSession;                                                        // 0x0484 (size: 0x1)
    FBlueprintSessionResult PendingSessionToJoin;                                     // 0x0488 (size: 0x108)
    int32 QuickMatchLobbyBlackListSize;                                               // 0x0590 (size: 0x4)
    bool AddLobbyToBlackListOnQuickMatchJoin;                                         // 0x0594 (size: 0x1)
    TSubclassOf<class UNetworkObject> GhostClass;                                     // 0x0598 (size: 0x8)
    TScriptInterface<class IIgnitionNetworkSessionStrategyInterface> StrategyInstance; // 0x0700 (size: 0x10)
    class UIgnitionOnlineSessionManagerErrorHandlerInterface* ErrorHandlerInstance;   // 0x0710 (size: 0x8)
    class UObject* StrategyInstanceStrongRef;                                         // 0x0718 (size: 0x8)
    class UPolicyHandlerLoginComponent* PolicyHandler;                                // 0x0730 (size: 0x8)
    bool bMileNetServicesEnabled;                                                     // 0x0742 (size: 0x1)
    bool bContinueQuickJoinAfterError;                                                // 0x0743 (size: 0x1)
    EOnlineSessionManagerState CurrentState;                                          // 0x0750 (size: 0x1)
    EBPConnectionStatus NativeLastConnectionStatusKnown;                              // 0x0751 (size: 0x1)
    EBPConnectionStatus DefaultLastConnectionStatusKnown;                             // 0x0752 (size: 0x1)
    TMap<class FName, class UOnlineBlueprintCallProxyBase*> ProxyPendingActivation;   // 0x0778 (size: 0x50)
    TMap<class FName, class UOnlineBlueprintCallProxyBase*> ActiveProxyList;          // 0x07C8 (size: 0x50)
    TArray<class ULobbySorterSettings*> _sortersSettings;                             // 0x0828 (size: 0x10)
    class UMileNetChallengeServiceV2* ChallengeService;                               // 0x0888 (size: 0x8)
    class UMileNetFriends* MileNetFriends;                                            // 0x0890 (size: 0x8)
    class UIgnitionLeaderboardManager* LeaderboardManager;                            // 0x0898 (size: 0x8)

    bool UploadGhost(const FName& LeaderboardName, class UBPVariant* Score, class UNetworkObject* pGhost);
    void StartOnlineSession();
    void StartMatchmakingWithSettings(const FBPOnlineSessionSettings& CreateSettings, const TArray<FSessionsSearchSetting>& searchParams);
    void SortLobbiesFound(TArray<FBlueprintSessionResult>& Lobbies);
    void ShowErrorDialog(const FName& Error);
    void SetSessionToJoin(const FBlueprintSessionResult& SessionToJoin);
    void SetSearchSessionProperties(const TArray<FSessionPropertyKeyPair>& NewSearchSessionProperties);
    void SetNetworkRestrictedArea(bool bNewIsRestricted);
    void SetCreateSessionProperties(const TArray<FSessionPropertyKeyPair>& NewCreateSessionProperties, int32 NewMaxPlayers, bool bIsPublic);
    void ServerTravelToSessionLevel(const FName& SessionName, bool bSuccess);
    void ResetState();
    void ResetPlayTogether();
    void ResetJoinErrorCode();
    void ProfileChange(const FBPUniqueNetId& OldUser, const FBPUniqueNetId& NewUser);
    void OnProfileStatusChanged(int32 LocalUserIndex, TEnumAsByte<EBPLoginStatus::Type> OldStatus, TEnumAsByte<EBPLoginStatus::Type> NewStatus, const FBPUniqueNetId& NewId);
    void OnProfileChanged(const FBPUniqueNetId& OldUser, const FBPUniqueNetId& NewUser);
    void OnPlayTogetherAccepted();
    void OnLeaveSession();
    void OnJoinByInvite();
    void OnBeforeInviteAccepted(const FBPUniqueNetId& PersonInvited, const FBlueprintSessionResult& SessionToJoin);
    FName MapTravelFailureToError(TEnumAsByte<ETravelFailure::Type> TravelFailure);
    FName MapNetworkErrorToError(TEnumAsByte<ENetworkFailure::Type> NetworkError);
    TArray<FSessionPropertyKeyPair> MakeCreateSettingsFromSearch(const TArray<FSessionPropertyKeyPair>& GameSearchSessionProperties, int32& OutMaxPlayers);
    void Login(bool bOnlineProfile);
    void LoadPlayerProfile();
    bool LeaveOnlineSession();
    bool JoinOnlineSession();
    bool JoinInvite();
    bool IsRestricted();
    bool IsPlayerReadyForOnline();
    bool IsPlayerAbleToJoinSession(const FBlueprintSessionResult& SessionToJoin);
    bool IsMatchmakingCancelInProgress();
    bool IsMatchmaking();
    bool IsHostAloneAllowed();
    bool IsApplicationDeactivated();
    bool HasValidMileNetSession();
    void HasPrivilege(FBPUniqueNetId User, TEnumAsByte<EBPUserPrivileges::Type> PrivilegeToCheck);
    bool HasPlayTogetherPending();
    bool HasLaunchedAnActivity();
    bool HasAcceptedInvite();
    void HandleUnacceptedPlayTogether();
    void HandleUnacceptedInvite(FBPUniqueNetId PersonInvited, const FBlueprintSessionResult& SessionToJoin);
    void HandleRefreshStorageFileSuccess();
    void HandleRefreshStorageFileFailure();
    void HandlePrivilegeResult(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeChecked, bool bWasSuccessful, int32 LocalUserNum);
    void HandlePendingNetworkFailure(TEnumAsByte<ENetworkFailure::Type>& Error, bool& bIsServer);
    void HandleMergeSessionParameters(FBPOnlineSessionSettings FoundSessionParameters, FBPOnlineSessionSettings& MergedParameters);
    void HandleMatchmakingSuccess(bool bIsHost, FName SessionName);
    void HandleMatchmakingFailure(const FName& SourceSubsystem);
    void HandleLoginSuccess(const FBPUniqueNetId& UserId);
    void HandleLoginFailure();
    void HandleFindSessionsSuccess(const TArray<FBlueprintSessionResult>& Sessions);
    void HandleFindSessionsFailure(const TArray<FBlueprintSessionResult>& Sessions);
    void HandleCreateOnlineSessionSuccess();
    void HandleCreateOnlineSessionFailure(const FName& SourceSubsystem);
    void HandleCancelMatchmakingSuccess();
    void HandleCancelMatchmakingFailure();
    void HandleCancelFindSessionsSuccess();
    void HandleCancelFindSessionsFailure();
    void HandleApplicationResumeCompleted();
    void HandleActivityNotLaunched(const FBPUniqueNetId& PersonThatLaunchedTheActivity, FString ActivityID, ELaunchActivityFailureReason FailureReason);
    FBPOnlineSessionSettings GetSettingsToCreateAnInviteSession(const FBlueprintSessionResult& SessionToJoin);
    bool GetSessionToJoin(FBlueprintSessionResult& SessionToJoin);
    TArray<FSessionsSearchSetting> GetSearchSettings();
    TArray<FSessionPropertyKeyPair> GetSearchSessionProperties(bool bConvertedProperties);
    TEnumAsByte<EMileNetPairingStatus::Type> GetMileNetPairingStatus();
    class UMileNetFriends* GetMileNetFriends();
    class UMileNetChallengeServiceV2* GetMileNetChallengeService();
    int32 GetMaxSessionResults();
    void GetMatchmakingSessionProperties(TArray<FSessionPropertyKeyPair>& OutConvertedCreateSessionProperties, TArray<FSessionsSearchSetting>& OutConvertedSearchSettings);
    FName GetMapForSession();
    class UIgnitionLeaderboardManager* GetLeaderboardManager();
    int32 GetLastJoinErrorCode();
    EBPConnectionStatus GetLastConnectionStatusOnlineServices();
    EBPConnectionStatus GetLastConnectionStatus();
    class UOnlineSessionManager* GetInstance(TSubclassOf<class UOnlineSessionManager> Class);
    FString GetGameModeForSession();
    bool GetForcedUser(FBPUniqueNetId& ForcedUser);
    void GetExtraSettings(const FBlueprintSessionResult& Result, TArray<FSessionPropertyKeyPair>& OutSessionSettings);
    class UIgnitionOnlineSessionManagerErrorHandlerInterface* GetErrorHandler();
    void GetDefaultSessionJoinability(ESessionJoinability& SessionJoinability);
    void GetDefaultSearchSettings(TArray<FSessionPropertyKeyPair>& SessionSettings);
    void GetDefaultQuickMatchSettings(TArray<FSessionPropertyKeyPair>& SessionSettings, int32& OutMaxPlayers);
    int32 GetDefaultMaxPlayers();
    void GetDefaultCreateSettings(TArray<FSessionPropertyKeyPair>& SessionSettings, int32& OutMaxPlayers);
    EOnlineSessionManagerState GetCurrentState();
    TArray<FSessionPropertyKeyPair> GetCreateSessionProperties(bool bConvertedProperties);
    bool GetAcceptedInvite(FBPUniqueNetId& InvitedUser, FBlueprintSessionResult& SessionToJoin);
    void FindOnlineSessions();
    void EndOnlineSession();
    bool DownloadGhost(const FName& LeaderboardName, const FBPOnlineStatsRow& Row);
    void ConsumeInvite(const FBPUniqueNetId& InvitedUser);
    void ConsumeActivity(const FBPUniqueNetId& InvitedUser);
    void CheckForInvitesAndPlayTogether();
    void CheckForInvites();
    bool CanLoginToMileNet();
    bool CanLaunchActivity(const FBPUniqueNetId& PersonThatLaunchedTheActivity, FString ActivityID, ELaunchActivityFailureReason& FailureReason);
    bool CanIgnoreRolePlayerRestrictions();
    bool CancelMatchmaking();
    void CancelFindOnlineSessions();
    bool CanAcceptPlayTogether();
    bool CanAcceptInvite(FBPUniqueNetId PersonInvited, const FBlueprintSessionResult& SessionToJoin);
    void BeforeActivityLaunched(const FBPUniqueNetId& PersonThatLaunchedTheActivity, FString ActivityID);
    void AcceptPlayTogether();
}; // Size: 0x8B0

class UPlatformToDedicatedSessionStrategy : public UObject
{
}; // Size: 0x170

class UPlayerControllerMatchComponent : public UActorComponent
{

    void SendNewMatchInfoToServer(FString NewMatchId, FString ActivityName);
    void SendMatchStatusToServer(FString MatchId, EMatchStatus LastMatchOperation);
    void SendMatchMembersToServer(FString MatchId, const TArray<FMatchMember>& Members);
}; // Size: 0xB0

class USimpleOnlineSessionManagerErrorHandler : public UIgnitionOnlineSessionManagerErrorHandlerInterface
{
}; // Size: 0x38

class USingleSessionDedicatedStrategy : public USingleSessionStrategy
{
}; // Size: 0xA0

class USingleSessionStrategy : public UObject
{
}; // Size: 0xA0

class UStartMatchmakingCallbackProxyAdvanced : public UOnlineBlueprintCallProxyBase
{
    FStartMatchmakingCallbackProxyAdvancedOnSuccess OnSuccess;                        // 0x0030 (size: 0x10)
    void OnMatchmakingCompleteIsHostEvent(bool IsHost, FName SessionName);
    FStartMatchmakingCallbackProxyAdvancedOnFailure OnFailure;                        // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class UStartMatchmakingCallbackProxyAdvanced* StartMatchmakingForUser(class UObject* InWorldContextObject, const FBPUniqueNetId& LocalPlayers, FName SessionName, const FBPOnlineSessionSettings& NewSessionSettings, const TArray<FSessionsSearchSetting>& SearchSettings, FStartMatchmakingForUserMergeSessionCallback MergeSessionCallback, int32 TimeoutSec, int32 MaxResults, bool bUseLAN);
    class UStartMatchmakingCallbackProxyAdvanced* StartMatchmaking(class UObject* InWorldContextObject, const TArray<FBPUniqueNetId>& LocalPlayers, FName SessionName, const FBPOnlineSessionSettings& NewSessionSettings, const TArray<FSessionsSearchSetting>& SearchSettings, int32 TimeoutSec, int32 MaxResults, bool bUseLAN);
    void OnSessionJoinedSuccess();
    void OnSessionJoinedFailure();
    void OnSessionCreatedFailure(const FName& SourceSubsystem);
    void OnSessionCreated();
    void OnCompleteFind(bool bWasSuccessful);
    void OnComplete(FName InSessionName, bool bWasSuccessful);
}; // Size: 0x228

#endif
