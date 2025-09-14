#include "GameSpecificProfileHandlerFsmStateBehavior.h"

UGameSpecificProfileHandlerFsmStateBehavior::UGameSpecificProfileHandlerFsmStateBehavior() {
    this->PleaseWaitDialogType = NULL;
    this->ErrorDialogType = NULL;
    this->ProfileDialogType = NULL;
    this->NoProfileErrorMessage = TEXT("DIALOG-OL_MILENET-GENERIC-ERROR_PARAM");
    this->bUseCustomDialogLayer = false;
    this->NavBarButtonAction = TEXT("NavBar");
    this->BackParameter = TEXT("Back");
    this->PlayerPorfileStatDialog = TEXT("PlayerProfileStatDialog_custom");
    this->OpenProfileButton = TEXT("VisitProfile");
    this->BackButton = TEXT("Back");
    this->ErrorDialog = NULL;
    this->CastedProfileDialog = NULL;
}

void UGameSpecificProfileHandlerFsmStateBehavior::OnRightPage(UIgnitionButtonUserWidget* InButton) {
}

void UGameSpecificProfileHandlerFsmStateBehavior::OnLeftPage(UIgnitionButtonUserWidget* InButton) {
}

void UGameSpecificProfileHandlerFsmStateBehavior::CloseErrorDialog(EIgnitionDialogResponse Response) {
}


