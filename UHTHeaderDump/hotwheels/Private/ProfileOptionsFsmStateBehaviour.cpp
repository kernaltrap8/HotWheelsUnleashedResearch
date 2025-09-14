#include "ProfileOptionsFsmStateBehaviour.h"

UProfileOptionsFsmStateBehaviour::UProfileOptionsFsmStateBehaviour() {
    this->PlayerPorfileDialog = TEXT("PlayerProfileDialog");
    this->PlayerPorfileDialogLayer = TEXT("PlayerProfileDialog");
    this->PlayerPorfileDialogClass = NULL;
    this->BlockPlayerConfirmationDialogClass = NULL;
    this->ReportPlayerReasonDialogClass = NULL;
    this->NavBarButtonAction = TEXT("NavBar");
    this->PlayerProfileButtonAction = TEXT("ProfileAction");
    this->ShowHWIDParameter = TEXT("ShowHWID");
    this->ShowGamercardParameter = TEXT("ShowGamercard");
    this->MuteParameter = TEXT("Mute");
    this->ReportUGCParameter = TEXT("Report");
    this->BlockPlayerParameter = TEXT("BlockPlayer");
    this->ReportPlayerParameter = TEXT("ReportPlayer");
    this->ReportReasonButtonAction = TEXT("ReportReason");
    this->HWIDTransition = TEXT("ProceedToHWID");
    this->HandledUGCType = EUGCType::None;
    this->ReportConfirmDialogID = TEXT("DIALOG-OL_CONFIRM-FLAG-CONTENT");
    this->ReportConfirmDialogOptions.AddDefaulted(2);
    this->ConfirmReportResponse = EIgnitionDialogResponse::Yes;
    this->ReportSuccessDialogID = TEXT("DIALOG-OL_FLAG-CONTENT-SUCCESS");
    this->ReportSuccessDialogOptions.AddDefaulted(1);
    this->ReportErrorDialogID = TEXT("DIALOG-OL_FLAG-CONTENT-FAIL_PARAM");
    this->ErrorCodeParam = TEXT("ERROR-CODE_PARAM");
    this->ReportErrorDialogOptions.AddDefaulted(2);
    this->ReportErrorDialogRetryResponse = EIgnitionDialogResponse::Retry;
    this->BlockPlayerDialogConfigurationId = TEXT("BlockPlayerDialog");
    this->BlockPlayerDialogTextId = TEXT("DIALOG-OL_CONFIRM-BLOCK-PLAYER");
    this->BlockPlayerFailedDialogTextId = TEXT("DIALOG-OL_BLOCK-PLAYER-FAIL");
    this->BlockPlayerSuccessDialogTextId = TEXT("DIALOG-OL_BLOCK-PLAYER-SUCCESS_PARAM");
    this->BlockPlayerErrorDialogOptions.AddDefaulted(2);
    this->BlockPlayerErrorDialogRetryResponse = EIgnitionDialogResponse::Retry;
    this->GamerTagParam = TEXT("GAMERTAG_PARAM");
    this->ReportPlayerDialogId = TEXT("OL_FLAG-PLAYER");
    this->ReportPlayerConfirmDialogConfigurationId = TEXT("ReportPlayerConfirmDialog");
    this->ReportPlayerConfirmDialogTextId = TEXT("DIALOG-OL_CONFIRM-FLAG-PLAYER");
    this->ReportPlayerFailedDialogTextId = TEXT("DIALOG-OL_FLAG-PLAYER-FAIL");
    this->ReportPlayerSuccessDialogTextId = TEXT("DIALOG-OL_FLAG-PLAYER-SUCCESS");
    this->PlayerController = NULL;
    this->bIsVoiceOverlayAutomatic = true;
    this->bEnableReportItem = true;
    this->ProfileOptionsDialog = NULL;
    this->RemoteGameDataManager = NULL;
    this->CurrentGameDialog = NULL;
    this->BlockPlayerConfirmationDialog = NULL;
    this->ReportPlayerReasonDialog = NULL;
    this->ReportPlayerConfirmationDialog = NULL;
}

void UProfileOptionsFsmStateBehaviour::OnStatsFetchRetryDialogClosed() {
}

void UProfileOptionsFsmStateBehaviour::OnReportUGCEnded(int32 Response, const FString& FileId) {
}

void UProfileOptionsFsmStateBehaviour::OnPlayerLeft(const FString& InPlayerName, const FString& InUniqueNetIdStr) {
}


