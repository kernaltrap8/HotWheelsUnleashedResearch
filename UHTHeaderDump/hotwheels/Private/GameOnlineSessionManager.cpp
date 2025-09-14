#include "GameOnlineSessionManager.h"

UGameOnlineSessionManager::UGameOnlineSessionManager() {
    const FProperty* p_bContinueQuickJoinAfterError = GetClass()->FindPropertyByName("bContinueQuickJoinAfterError");
    (*p_bContinueQuickJoinAfterError->ContainerPtrToValuePtr<bool>(this)) = false;
    this->SessionPropertiesConversionDataTable = NULL;
    this->MaxOnlineCompetitors = 12;
    this->MainMenuLevelName = TEXT("Menu");
    this->MpInitBeforeJoinEntryPoint = TEXT("GoToMpInitializationBeforeJoin");
    this->MpInitCheckCrossplayBeforeJoinEntryPoint = TEXT("GoToCheckCrossplayBeforeJoin");
    this->MpInviteToCreateEntryPoint = TEXT("GoToInviteToCreate");
    this->LeaveSessionDialogClass = NULL;
    this->CreatorLeaveRaceTextId = TEXT("DIALOG-OL_CREATOR-CONFIRM-LEAVE-RACE");
    this->ClientLeaveRaceTextId = TEXT("DIALOG-OL_CLIENT-CONFIRM-LEAVE-RACE");
    this->CreatorLeaveLobbyTextId = TEXT("DIALOG-OL_CREATOR-CONFIRM-QUIT-LOBBY");
    this->CreatorAloneLeaveLobbyTextId = TEXT("DIALOG-OL_CREATOR-ALONE-CONFIRM-QUIT-LOBBY");
    this->ClientLeaveLobbyTextId = TEXT("DIALOG-OL_CLIENT-CONFIRM-QUIT-LOBBY");
    this->PlayGoInviteTextId = TEXT("DIALOG_PLAYGO-INSTALLATION-IN-PROGRESS_PARAM");
    this->ActivityUnavailableId = TEXT("DIALOG_ERROR-ACTIVITY-UNAVAILABLE");
    this->FirstBootInviteTextId = TEXT("DIALOG_FIRST-BOOT_END-BOOT");
    this->SplitScreenErrorDialogId = TEXT("DIALOG-OL_FAIL-PLAYER-INVITATION_PARAM");
    this->UsernameArgumentId = TEXT("PROFILE-NAME_PARAM");
    this->FirstBootOverlayClass = NULL;
    this->FirstBootOverlayLayer = TEXT("FirstBootOverlay");
    this->InviteRequestDialogClass = NULL;
    this->WebNotificationDialogDialogClass = NULL;
    this->DialogID = TEXT("WebNotificationDialog");
    this->WebNotificationDelay = 5.00f;
    this->MatchmakingSanction = TEXT("RESTRICT_MATCHMAKING");
    this->Alias = TEXT("hotwheels-furryville");
    this->WebNotificationDialog = NULL;
}

void UGameOnlineSessionManager::ShowWebNotificationDialog() {
}

void UGameOnlineSessionManager::ShowInviteRequest() {
}

void UGameOnlineSessionManager::OnEASLogin(const bool bIsLoggingIn) {
}


