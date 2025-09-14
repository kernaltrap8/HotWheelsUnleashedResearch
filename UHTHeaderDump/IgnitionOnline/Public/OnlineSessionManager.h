#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=SoftClassPath -FallbackName=SoftClassPath
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ENetworkFailure -FallbackName=ENetworkFailure
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ETravelFailure -FallbackName=ETravelFailure
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPOnlineSessionSettings -FallbackName=BPOnlineSessionSettings
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPOnlineStatsRow -FallbackName=BPOnlineStatsRow
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPConnectionStatus -FallbackName=EBPConnectionStatus
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPLoginStatus -FallbackName=EBPLoginStatus
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPUserPrivileges -FallbackName=EBPUserPrivileges
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EMileNetPairingStatus -FallbackName=EMileNetPairingStatus
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=ESessionJoinability -FallbackName=ESessionJoinability
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionNetworkSessionProvider -FallbackName=IgnitionNetworkSessionProvider
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=SessionPropertyKeyPair -FallbackName=SessionPropertyKeyPair
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=SessionsSearchSetting -FallbackName=SessionsSearchSetting
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=BlueprintFindSessionsResultDelegate__DelegateSignature -FallbackName=BlueprintFindSessionsResultDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=BlueprintSessionResult -FallbackName=BlueprintSessionResult
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=EBPOnJoinSessionCompleteResult -FallbackName=EBPOnJoinSessionCompleteResult
#include "BPOnConnectionStatusChangedDelegateDelegate.h"
#include "CustomJoinErrorDelegateDelegate.h"
#include "ELaunchActivityFailureReason.h"
#include "EOnlineSessionManagerState.h"
#include "EmptyOnlineSessionManagerDelegateDelegate.h"
#include "InviteReceivedDelegateDelegate.h"
#include "NetworkErrorDelegateDelegate.h"
#include "OnMatchmakingCompleteIsHostEventDelegate.h"
#include "OnPlayerLoginStatusChangedDelegate.h"
#include "OnlineSessionManagerNetIdDelegateDelegate.h"
#include "PrivilegeResultDelegate.h"
#include "SessionCustomDataChangedDelegateDelegate.h"
#include "SubsystemRelatedOnlineSessionManagerDelegateDelegate.h"
#include "Templates/SubclassOf.h"
#include "TravelErrorDelegateDelegate.h"
#include "OnlineSessionManager.generated.h"

class IIgnitionNetworkSessionStrategyInterface;
class UIgnitionNetworkSessionStrategyInterface;
class UBPVariant;
class UDataTable;
class UIgnitionDialog;
class UIgnitionLeaderboardManager;
class UIgnitionOnlineSessionManagerErrorHandlerInterface;
class ULobbySorterSettings;
class UMileNetChallengeServiceV2;
class UMileNetFriends;
class UMileNetNotificationService;
class UNetworkObject;
class UOnlineBlueprintCallProxyBase;
class UOnlineSessionManager;
class UPolicyHandlerLoginComponent;

UCLASS(Blueprintable, Config=Game)
class IGNITIONONLINE_API UOnlineSessionManager : public UObject, public IIgnitionNetworkSessionProvider {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ExpectedGhostSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> ErrorDialogClass;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSoftClassPath SessionManagerStrategy;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSoftClassPath ErrorHandlerStrategy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VoiceInterfaceTargetSubSystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* ErrorDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ErrorCodeFormatId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ErrorCodeArgumentId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EBPOnJoinSessionCompleteResult LastJoinResult;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FString> ActivityToURL;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnApplicationDeactivated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnApplicationReactivated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnApplicationResume;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnApplicationSuspended;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnLoginSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnLoginFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPrivilegeResult OnPrivilegeResultReceived;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnProfileLoaded;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnCreateOnlineSession;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnCreateOnlineSessionSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSubsystemRelatedOnlineSessionManagerDelegate OnCreateOnlineSessionFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnJoinSession;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnJoinSessionSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnJoinSessionFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBlueprintFindSessionsResultDelegate OnFindSessionsSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnFindSessionsFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnCancelFindSessionsSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnCancelFindSessionsFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMatchmakingCompleteIsHostEvent OnMatchmakingSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSubsystemRelatedOnlineSessionManagerDelegate OnMatchmakingFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnCancelMatchmakingSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnCancelMatchmakingFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCustomJoinErrorDelegate OnCustomJoinError;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FNetworkErrorDelegate OnNetworkError;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTravelErrorDelegate OnTravelError;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnSessionFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSessionCustomDataChangedDelegate OnSessionCustomDataChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerLoginStatusChanged OnPlayerLoginStatusChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnlineSessionManagerNetIdDelegate OnInviteAccepted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FInviteReceivedDelegate OnSessionInviteReceived;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnLeaveSessionSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnLeaveSessionFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBPOnConnectionStatusChangedDelegate OnBPConnectionStatusChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnUpdateSessionSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnUpdateSessionFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnStartSessionSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnStartSessionFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnEndSessionSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineSessionManagerDelegate OnEndSessionFailure;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMileNetNotificationService* NotificationService;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool SessionShouldAdvertice;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSessionPropertyKeyPair> SearchSessionProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSessionPropertyKeyPair> CreateSessionProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxPlayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCreatePublicSession;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBlueprintSessionResult PendingSessionToJoin;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 QuickMatchLobbyBlackListSize;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AddLobbyToBlackListOnQuickMatchJoin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UNetworkObject> GhostClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TScriptInterface<IIgnitionNetworkSessionStrategyInterface> StrategyInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionOnlineSessionManagerErrorHandlerInterface* ErrorHandlerInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* StrategyInstanceStrongRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPolicyHandlerLoginComponent* PolicyHandler;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMileNetServicesEnabled;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bContinueQuickJoinAfterError;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EOnlineSessionManagerState CurrentState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EBPConnectionStatus NativeLastConnectionStatusKnown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EBPConnectionStatus DefaultLastConnectionStatusKnown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UOnlineBlueprintCallProxyBase*> ProxyPendingActivation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UOnlineBlueprintCallProxyBase*> ActiveProxyList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<ULobbySorterSettings*> _sortersSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMileNetChallengeServiceV2* ChallengeService;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMileNetFriends* MileNetFriends;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionLeaderboardManager* LeaderboardManager;
    
public:
    UOnlineSessionManager();

    UFUNCTION(BlueprintCallable)
    bool UploadGhost(const FName& LeaderboardName, UBPVariant* Score, UNetworkObject* pGhost);
    
    UFUNCTION(BlueprintCallable)
    void StartOnlineSession();
    
    UFUNCTION(BlueprintCallable)
    void StartMatchmakingWithSettings(const FBPOnlineSessionSettings& CreateSettings, const TArray<FSessionsSearchSetting>& searchParams);
    
    UFUNCTION(BlueprintCallable)
    void SortLobbiesFound(UPARAM(Ref) TArray<FBlueprintSessionResult>& Lobbies);
    
    UFUNCTION(BlueprintCallable)
    void ShowErrorDialog(const FName& Error);
    
    UFUNCTION(BlueprintCallable)
    void SetSessionToJoin(const FBlueprintSessionResult& SessionToJoin);
    
    UFUNCTION(BlueprintCallable)
    void SetSearchSessionProperties(const TArray<FSessionPropertyKeyPair>& NewSearchSessionProperties);
    
    UFUNCTION(BlueprintCallable)
    void SetNetworkRestrictedArea(bool bNewIsRestricted);
    
    UFUNCTION(BlueprintCallable)
    void SetCreateSessionProperties(const TArray<FSessionPropertyKeyPair>& NewCreateSessionProperties, int32 NewMaxPlayers, bool bIsPublic);
    
private:
    UFUNCTION(BlueprintCallable)
    void ServerTravelToSessionLevel(const FName& SessionName, bool bSuccess);
    
public:
    UFUNCTION(BlueprintCallable)
    void ResetState();
    
    UFUNCTION(BlueprintCallable)
    void ResetPlayTogether();
    
    UFUNCTION(BlueprintCallable)
    void ResetJoinErrorCode();
    
    UFUNCTION(BlueprintCallable)
    void ProfileChange(const FBPUniqueNetId& OldUser, const FBPUniqueNetId& NewUser);
    
    UFUNCTION(BlueprintCallable)
    void OnProfileStatusChanged(int32 LocalUserIndex, TEnumAsByte<EBPLoginStatus::Type> OldStatus, TEnumAsByte<EBPLoginStatus::Type> NewStatus, const FBPUniqueNetId& NewId);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnProfileChanged(const FBPUniqueNetId& OldUser, const FBPUniqueNetId& NewUser);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPlayTogetherAccepted();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnLeaveSession();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnJoinByInvite();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnBeforeInviteAccepted(const FBPUniqueNetId& PersonInvited, const FBlueprintSessionResult& SessionToJoin);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName MapTravelFailureToError(TEnumAsByte<ETravelFailure::Type> TravelFailure) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName MapNetworkErrorToError(TEnumAsByte<ENetworkFailure::Type> NetworkError) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    TArray<FSessionPropertyKeyPair> MakeCreateSettingsFromSearch(const TArray<FSessionPropertyKeyPair>& GameSearchSessionProperties, int32& OutMaxPlayers);
    
    UFUNCTION(BlueprintCallable)
    void Login(bool bOnlineProfile);
    
    UFUNCTION(BlueprintCallable)
    void LoadPlayerProfile();
    
    UFUNCTION(BlueprintCallable)
    bool LeaveOnlineSession();
    
    UFUNCTION(BlueprintCallable)
    bool JoinOnlineSession();
    
    UFUNCTION(BlueprintCallable)
    bool JoinInvite();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRestricted() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsPlayerReadyForOnline() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsPlayerAbleToJoinSession(const FBlueprintSessionResult& SessionToJoin) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMatchmakingCancelInProgress() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMatchmaking() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHostAloneAllowed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsApplicationDeactivated();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasValidMileNetSession() const;
    
    UFUNCTION(BlueprintCallable)
    void HasPrivilege(FBPUniqueNetId User, TEnumAsByte<EBPUserPrivileges::Type> PrivilegeToCheck);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasPlayTogetherPending() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasLaunchedAnActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasAcceptedInvite() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleUnacceptedPlayTogether();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleUnacceptedInvite(FBPUniqueNetId PersonInvited, const FBlueprintSessionResult& SessionToJoin);
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleRefreshStorageFileSuccess();
    
    UFUNCTION(BlueprintCallable)
    void HandleRefreshStorageFileFailure();
    
public:
    UFUNCTION(BlueprintCallable)
    void HandlePrivilegeResult(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeChecked, bool bWasSuccessful, int32 LocalUserNum);
    
    UFUNCTION(BlueprintCallable)
    void HandlePendingNetworkFailure(TEnumAsByte<ENetworkFailure::Type>& Error, bool& bIsServer);
    
    UFUNCTION(BlueprintCallable)
    void HandleMergeSessionParameters(FBPOnlineSessionSettings FoundSessionParameters, FBPOnlineSessionSettings& MergedParameters);
    
    UFUNCTION(BlueprintCallable)
    void HandleMatchmakingSuccess(bool bIsHost, FName SessionName);
    
    UFUNCTION(BlueprintCallable)
    void HandleMatchmakingFailure(const FName& SourceSubsystem);
    
    UFUNCTION(BlueprintCallable)
    void HandleLoginSuccess(const FBPUniqueNetId& UserId);
    
    UFUNCTION(BlueprintCallable)
    void HandleLoginFailure();
    
    UFUNCTION(BlueprintCallable)
    void HandleFindSessionsSuccess(const TArray<FBlueprintSessionResult>& Sessions);
    
    UFUNCTION(BlueprintCallable)
    void HandleFindSessionsFailure(const TArray<FBlueprintSessionResult>& Sessions);
    
    UFUNCTION(BlueprintCallable)
    void HandleCreateOnlineSessionSuccess();
    
    UFUNCTION(BlueprintCallable)
    void HandleCreateOnlineSessionFailure(const FName& SourceSubsystem);
    
    UFUNCTION(BlueprintCallable)
    void HandleCancelMatchmakingSuccess();
    
    UFUNCTION(BlueprintCallable)
    void HandleCancelMatchmakingFailure();
    
    UFUNCTION(BlueprintCallable)
    void HandleCancelFindSessionsSuccess();
    
    UFUNCTION(BlueprintCallable)
    void HandleCancelFindSessionsFailure();
    
    UFUNCTION(BlueprintCallable)
    void HandleApplicationResumeCompleted();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleActivityNotLaunched(const FBPUniqueNetId& PersonThatLaunchedTheActivity, const FString& ActivityID, ELaunchActivityFailureReason FailureReason);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FBPOnlineSessionSettings GetSettingsToCreateAnInviteSession(const FBlueprintSessionResult& SessionToJoin);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetSessionToJoin(FBlueprintSessionResult& SessionToJoin);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FSessionsSearchSetting> GetSearchSettings() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FSessionPropertyKeyPair> GetSearchSessionProperties(bool bConvertedProperties) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TEnumAsByte<EMileNetPairingStatus::Type> GetMileNetPairingStatus() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UMileNetFriends* GetMileNetFriends() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UMileNetChallengeServiceV2* GetMileNetChallengeService() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    int32 GetMaxSessionResults() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void GetMatchmakingSessionProperties(TArray<FSessionPropertyKeyPair>& OutConvertedCreateSessionProperties, TArray<FSessionsSearchSetting>& OutConvertedSearchSettings);
    
    UFUNCTION(BlueprintCallable)
    FName GetMapForSession() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionLeaderboardManager* GetLeaderboardManager() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetLastJoinErrorCode() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EBPConnectionStatus GetLastConnectionStatusOnlineServices() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EBPConnectionStatus GetLastConnectionStatus() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UOnlineSessionManager* GetInstance(TSubclassOf<UOnlineSessionManager> Class);
    
    UFUNCTION(BlueprintCallable)
    FString GetGameModeForSession() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetForcedUser(FBPUniqueNetId& ForcedUser) const;
    
    UFUNCTION(BlueprintCallable)
    void GetExtraSettings(const FBlueprintSessionResult& Result, TArray<FSessionPropertyKeyPair>& OutSessionSettings);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionOnlineSessionManagerErrorHandlerInterface* GetErrorHandler() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    void GetDefaultSessionJoinability(ESessionJoinability& SessionJoinability);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    void GetDefaultSearchSettings(TArray<FSessionPropertyKeyPair>& SessionSettings);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    void GetDefaultQuickMatchSettings(TArray<FSessionPropertyKeyPair>& SessionSettings, int32& OutMaxPlayers);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    int32 GetDefaultMaxPlayers() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    void GetDefaultCreateSettings(TArray<FSessionPropertyKeyPair>& SessionSettings, int32& OutMaxPlayers);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EOnlineSessionManagerState GetCurrentState() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FSessionPropertyKeyPair> GetCreateSessionProperties(bool bConvertedProperties) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetAcceptedInvite(FBPUniqueNetId& InvitedUser, FBlueprintSessionResult& SessionToJoin) const;
    
    UFUNCTION(BlueprintCallable)
    void FindOnlineSessions();
    
    UFUNCTION(BlueprintCallable)
    void EndOnlineSession();
    
    UFUNCTION(BlueprintCallable)
    bool DownloadGhost(const FName& LeaderboardName, const FBPOnlineStatsRow& Row);
    
    UFUNCTION(BlueprintCallable)
    void ConsumeInvite(const FBPUniqueNetId& InvitedUser);
    
    UFUNCTION(BlueprintCallable)
    void ConsumeActivity(const FBPUniqueNetId& InvitedUser);
    
    UFUNCTION(BlueprintCallable)
    void CheckForInvitesAndPlayTogether();
    
    UFUNCTION(BlueprintCallable)
    void CheckForInvites();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanLoginToMileNet() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanLaunchActivity(const FBPUniqueNetId& PersonThatLaunchedTheActivity, const FString& ActivityID, ELaunchActivityFailureReason& FailureReason) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanIgnoreRolePlayerRestrictions() const;
    
    UFUNCTION(BlueprintCallable)
    bool CancelMatchmaking();
    
    UFUNCTION(BlueprintCallable)
    void CancelFindOnlineSessions();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanAcceptPlayTogether() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanAcceptInvite(FBPUniqueNetId PersonInvited, const FBlueprintSessionResult& SessionToJoin) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeActivityLaunched(const FBPUniqueNetId& PersonThatLaunchedTheActivity, const FString& ActivityID);
    
    UFUNCTION(BlueprintCallable)
    void AcceptPlayTogether();
    

    // Fix for true pure virtual functions not being implemented
};

