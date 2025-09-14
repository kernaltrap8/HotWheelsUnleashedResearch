#include "BlockedPlayersFsmState.h"

UBlockedPlayersFsmState::UBlockedPlayersFsmState() {
    this->Page = NULL;
    this->UIPlayerController = NULL;
    this->CurrentGameDialog = NULL;
    this->PageClass = NULL;
    this->UnblockButtonId = TEXT("UnblockPlayer");
    this->BackButtonId = TEXT("Back");
    this->BackTransition = TEXT("Back");
    this->DownloadBlockedPlayerErrorDialogId = TEXT("DIALOG-OL_MILENET-GENERIC-ERROR");
    this->ConfirmUnblockPlayerDialogId = TEXT("DIALOG-OL_CONFIRM-UNBLOCK-PLAYER");
    this->UnblockPlayerSuccessDialogId = TEXT("DIALOG-OL_UNBLOCK-PLAYER-SUCCESS_PARAM");
    this->UnblockPlayerFailedDialogId = TEXT("DIALOG-OL_UNBLOCK-PLAYER-FAIL");
    this->GamerTagParamId = TEXT("GAMERTAG_PARAM");
}

void UBlockedPlayersFsmState::HandleItemModelClicked(FName Key) {
}

void UBlockedPlayersFsmState::HandleButtonInteraction(const FName& ButtonId) {
}


