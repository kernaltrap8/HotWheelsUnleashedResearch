#include "OnlineSessionManager.h"
#include "Templates/SubclassOf.h"

UOnlineSessionManager::UOnlineSessionManager() {
    this->ExpectedGhostSize = 0;
    this->PleaseWaitDialogClass = NULL;
    this->ErrorDialogClass = NULL;
    this->ErrorDataTable = NULL;
    this->ErrorCodeFormatId = TEXT("OL_ERROR-CODE_PARAM");
    this->ErrorCodeArgumentId = TEXT("ERROR-CODE_PARAM");
    this->LastJoinResult = EBPOnJoinSessionCompleteResult::Success;
    this->NotificationService = NULL;
    this->SessionShouldAdvertice = false;
    this->MaxPlayers = 0;
    this->bCreatePublicSession = true;
    this->QuickMatchLobbyBlackListSize = 64;
    this->AddLobbyToBlackListOnQuickMatchJoin = true;
    this->GhostClass = NULL;
    this->ErrorHandlerInstance = NULL;
    this->StrategyInstanceStrongRef = NULL;
    this->PolicyHandler = NULL;
    this->bMileNetServicesEnabled = true;
    this->bContinueQuickJoinAfterError = true;
    this->CurrentState = EOnlineSessionManagerState::HandlingProfileChange;
    this->NativeLastConnectionStatusKnown = EBPConnectionStatus::Normal;
    this->DefaultLastConnectionStatusKnown = EBPConnectionStatus::Normal;
    this->ChallengeService = NULL;
    this->MileNetFriends = NULL;
    this->LeaderboardManager = NULL;
}

bool UOnlineSessionManager::UploadGhost(const FName& LeaderboardName, UBPVariant* Score, UNetworkObject* pGhost) {
    return false;
}

void UOnlineSessionManager::StartOnlineSession() {
}

void UOnlineSessionManager::StartMatchmakingWithSettings(const FBPOnlineSessionSettings& CreateSettings, const TArray<FSessionsSearchSetting>& searchParams) {
}

void UOnlineSessionManager::SortLobbiesFound(TArray<FBlueprintSessionResult>& Lobbies) {
}

void UOnlineSessionManager::ShowErrorDialog(const FName& Error) {
}

void UOnlineSessionManager::SetSessionToJoin(const FBlueprintSessionResult& SessionToJoin) {
}

void UOnlineSessionManager::SetSearchSessionProperties(const TArray<FSessionPropertyKeyPair>& NewSearchSessionProperties) {
}

void UOnlineSessionManager::SetNetworkRestrictedArea(bool bNewIsRestricted) {
}

void UOnlineSessionManager::SetCreateSessionProperties(const TArray<FSessionPropertyKeyPair>& NewCreateSessionProperties, int32 NewMaxPlayers, bool bIsPublic) {
}

void UOnlineSessionManager::ServerTravelToSessionLevel(const FName& SessionName, bool bSuccess) {
}

void UOnlineSessionManager::ResetState() {
}

void UOnlineSessionManager::ResetPlayTogether() {
}

void UOnlineSessionManager::ResetJoinErrorCode() {
}

void UOnlineSessionManager::ProfileChange(const FBPUniqueNetId& OldUser, const FBPUniqueNetId& NewUser) {
}

void UOnlineSessionManager::OnProfileStatusChanged(int32 LocalUserIndex, TEnumAsByte<EBPLoginStatus::Type> OldStatus, TEnumAsByte<EBPLoginStatus::Type> NewStatus, const FBPUniqueNetId& NewId) {
}

void UOnlineSessionManager::OnProfileChanged_Implementation(const FBPUniqueNetId& OldUser, const FBPUniqueNetId& NewUser) {
}

void UOnlineSessionManager::OnPlayTogetherAccepted_Implementation() {
}

void UOnlineSessionManager::OnLeaveSession_Implementation() {
}

void UOnlineSessionManager::OnJoinByInvite_Implementation() {
}

void UOnlineSessionManager::OnBeforeInviteAccepted_Implementation(const FBPUniqueNetId& PersonInvited, const FBlueprintSessionResult& SessionToJoin) {
}

FName UOnlineSessionManager::MapTravelFailureToError_Implementation(TEnumAsByte<ETravelFailure::Type> TravelFailure) const {
    return NAME_None;
}

FName UOnlineSessionManager::MapNetworkErrorToError_Implementation(TEnumAsByte<ENetworkFailure::Type> NetworkError) const {
    return NAME_None;
}

TArray<FSessionPropertyKeyPair> UOnlineSessionManager::MakeCreateSettingsFromSearch_Implementation(const TArray<FSessionPropertyKeyPair>& GameSearchSessionProperties, int32& OutMaxPlayers) {
    return TArray<FSessionPropertyKeyPair>();
}

void UOnlineSessionManager::Login(bool bOnlineProfile) {
}

void UOnlineSessionManager::LoadPlayerProfile() {
}

bool UOnlineSessionManager::LeaveOnlineSession() {
    return false;
}

bool UOnlineSessionManager::JoinOnlineSession() {
    return false;
}

bool UOnlineSessionManager::JoinInvite() {
    return false;
}

bool UOnlineSessionManager::IsRestricted() const {
    return false;
}

bool UOnlineSessionManager::IsPlayerReadyForOnline_Implementation() const {
    return false;
}

bool UOnlineSessionManager::IsPlayerAbleToJoinSession_Implementation(const FBlueprintSessionResult& SessionToJoin) const {
    return false;
}

bool UOnlineSessionManager::IsMatchmakingCancelInProgress() const {
    return false;
}

bool UOnlineSessionManager::IsMatchmaking() const {
    return false;
}

bool UOnlineSessionManager::IsHostAloneAllowed() const {
    return false;
}

bool UOnlineSessionManager::IsApplicationDeactivated() {
    return false;
}

bool UOnlineSessionManager::HasValidMileNetSession() const {
    return false;
}

void UOnlineSessionManager::HasPrivilege(FBPUniqueNetId User, TEnumAsByte<EBPUserPrivileges::Type> PrivilegeToCheck) {
}

bool UOnlineSessionManager::HasPlayTogetherPending() const {
    return false;
}

bool UOnlineSessionManager::HasLaunchedAnActivity() const {
    return false;
}

bool UOnlineSessionManager::HasAcceptedInvite() const {
    return false;
}

void UOnlineSessionManager::HandleUnacceptedPlayTogether_Implementation() {
}

void UOnlineSessionManager::HandleUnacceptedInvite_Implementation(FBPUniqueNetId PersonInvited, const FBlueprintSessionResult& SessionToJoin) {
}

void UOnlineSessionManager::HandleRefreshStorageFileSuccess() {
}

void UOnlineSessionManager::HandleRefreshStorageFileFailure() {
}

void UOnlineSessionManager::HandlePrivilegeResult(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeChecked, bool bWasSuccessful, int32 LocalUserNum) {
}

void UOnlineSessionManager::HandlePendingNetworkFailure(TEnumAsByte<ENetworkFailure::Type>& Error, bool& bIsServer) {
}

void UOnlineSessionManager::HandleMergeSessionParameters(FBPOnlineSessionSettings FoundSessionParameters, FBPOnlineSessionSettings& MergedParameters) {
}

void UOnlineSessionManager::HandleMatchmakingSuccess(bool bIsHost, FName SessionName) {
}

void UOnlineSessionManager::HandleMatchmakingFailure(const FName& SourceSubsystem) {
}

void UOnlineSessionManager::HandleLoginSuccess(const FBPUniqueNetId& UserId) {
}

void UOnlineSessionManager::HandleLoginFailure() {
}

void UOnlineSessionManager::HandleFindSessionsSuccess(const TArray<FBlueprintSessionResult>& Sessions) {
}

void UOnlineSessionManager::HandleFindSessionsFailure(const TArray<FBlueprintSessionResult>& Sessions) {
}

void UOnlineSessionManager::HandleCreateOnlineSessionSuccess() {
}

void UOnlineSessionManager::HandleCreateOnlineSessionFailure(const FName& SourceSubsystem) {
}

void UOnlineSessionManager::HandleCancelMatchmakingSuccess() {
}

void UOnlineSessionManager::HandleCancelMatchmakingFailure() {
}

void UOnlineSessionManager::HandleCancelFindSessionsSuccess() {
}

void UOnlineSessionManager::HandleCancelFindSessionsFailure() {
}

void UOnlineSessionManager::HandleApplicationResumeCompleted() {
}

void UOnlineSessionManager::HandleActivityNotLaunched_Implementation(const FBPUniqueNetId& PersonThatLaunchedTheActivity, const FString& ActivityID, ELaunchActivityFailureReason FailureReason) {
}

FBPOnlineSessionSettings UOnlineSessionManager::GetSettingsToCreateAnInviteSession_Implementation(const FBlueprintSessionResult& SessionToJoin) {
    return FBPOnlineSessionSettings{};
}

bool UOnlineSessionManager::GetSessionToJoin(FBlueprintSessionResult& SessionToJoin) {
    return false;
}

TArray<FSessionsSearchSetting> UOnlineSessionManager::GetSearchSettings() const {
    return TArray<FSessionsSearchSetting>();
}

TArray<FSessionPropertyKeyPair> UOnlineSessionManager::GetSearchSessionProperties(bool bConvertedProperties) const {
    return TArray<FSessionPropertyKeyPair>();
}

TEnumAsByte<EMileNetPairingStatus::Type> UOnlineSessionManager::GetMileNetPairingStatus() const {
    return EMileNetPairingStatus::Unknown;
}

UMileNetFriends* UOnlineSessionManager::GetMileNetFriends() const {
    return NULL;
}

UMileNetChallengeServiceV2* UOnlineSessionManager::GetMileNetChallengeService() const {
    return NULL;
}

int32 UOnlineSessionManager::GetMaxSessionResults_Implementation() const {
    return 0;
}

void UOnlineSessionManager::GetMatchmakingSessionProperties_Implementation(TArray<FSessionPropertyKeyPair>& OutConvertedCreateSessionProperties, TArray<FSessionsSearchSetting>& OutConvertedSearchSettings) {
}

FName UOnlineSessionManager::GetMapForSession() const {
    return NAME_None;
}

UIgnitionLeaderboardManager* UOnlineSessionManager::GetLeaderboardManager() const {
    return NULL;
}

int32 UOnlineSessionManager::GetLastJoinErrorCode() const {
    return 0;
}

EBPConnectionStatus UOnlineSessionManager::GetLastConnectionStatusOnlineServices() const {
    return EBPConnectionStatus::Normal;
}

EBPConnectionStatus UOnlineSessionManager::GetLastConnectionStatus() const {
    return EBPConnectionStatus::Normal;
}

UOnlineSessionManager* UOnlineSessionManager::GetInstance(TSubclassOf<UOnlineSessionManager> Class) {
    return NULL;
}

FString UOnlineSessionManager::GetGameModeForSession() const {
    return TEXT("");
}

bool UOnlineSessionManager::GetForcedUser(FBPUniqueNetId& ForcedUser) const {
    return false;
}

void UOnlineSessionManager::GetExtraSettings(const FBlueprintSessionResult& Result, TArray<FSessionPropertyKeyPair>& OutSessionSettings) {
}

UIgnitionOnlineSessionManagerErrorHandlerInterface* UOnlineSessionManager::GetErrorHandler() const {
    return NULL;
}

void UOnlineSessionManager::GetDefaultSessionJoinability_Implementation(ESessionJoinability& SessionJoinability) {
}

void UOnlineSessionManager::GetDefaultSearchSettings_Implementation(TArray<FSessionPropertyKeyPair>& SessionSettings) {
}

void UOnlineSessionManager::GetDefaultQuickMatchSettings_Implementation(TArray<FSessionPropertyKeyPair>& SessionSettings, int32& OutMaxPlayers) {
}

int32 UOnlineSessionManager::GetDefaultMaxPlayers_Implementation() const {
    return 0;
}

void UOnlineSessionManager::GetDefaultCreateSettings_Implementation(TArray<FSessionPropertyKeyPair>& SessionSettings, int32& OutMaxPlayers) {
}

EOnlineSessionManagerState UOnlineSessionManager::GetCurrentState() const {
    return EOnlineSessionManagerState::Idle;
}

TArray<FSessionPropertyKeyPair> UOnlineSessionManager::GetCreateSessionProperties(bool bConvertedProperties) const {
    return TArray<FSessionPropertyKeyPair>();
}

bool UOnlineSessionManager::GetAcceptedInvite(FBPUniqueNetId& InvitedUser, FBlueprintSessionResult& SessionToJoin) const {
    return false;
}

void UOnlineSessionManager::FindOnlineSessions() {
}

void UOnlineSessionManager::EndOnlineSession() {
}

bool UOnlineSessionManager::DownloadGhost(const FName& LeaderboardName, const FBPOnlineStatsRow& Row) {
    return false;
}

void UOnlineSessionManager::ConsumeInvite(const FBPUniqueNetId& InvitedUser) {
}

void UOnlineSessionManager::ConsumeActivity(const FBPUniqueNetId& InvitedUser) {
}

void UOnlineSessionManager::CheckForInvitesAndPlayTogether() {
}

void UOnlineSessionManager::CheckForInvites() {
}

bool UOnlineSessionManager::CanLoginToMileNet() const {
    return false;
}

bool UOnlineSessionManager::CanLaunchActivity_Implementation(const FBPUniqueNetId& PersonThatLaunchedTheActivity, const FString& ActivityID, ELaunchActivityFailureReason& FailureReason) const {
    return false;
}

bool UOnlineSessionManager::CanIgnoreRolePlayerRestrictions() const {
    return false;
}

bool UOnlineSessionManager::CancelMatchmaking() {
    return false;
}

void UOnlineSessionManager::CancelFindOnlineSessions() {
}

bool UOnlineSessionManager::CanAcceptPlayTogether_Implementation() const {
    return false;
}

bool UOnlineSessionManager::CanAcceptInvite_Implementation(FBPUniqueNetId PersonInvited, const FBlueprintSessionResult& SessionToJoin) const {
    return false;
}

void UOnlineSessionManager::BeforeActivityLaunched_Implementation(const FBPUniqueNetId& PersonThatLaunchedTheActivity, const FString& ActivityID) {
}

void UOnlineSessionManager::AcceptPlayTogether() {
}


