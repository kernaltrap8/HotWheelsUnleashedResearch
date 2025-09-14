#include "MainMenuContainerState.h"

UMainMenuContainerState::UMainMenuContainerState() {
    this->OverlayClass = NULL;
    this->TutorialDialogLayerName = TEXT("MainMenuTutorialDialog");
    this->ButtonFillerClass = NULL;
    this->bAddInnerStateNamesToTabbedNavigationHistoryNames = false;
    this->Overlay = NULL;
    this->TutorialDialogID = TEXT("DIALOG_RACING-SEASON_TUTORIAL");
    this->bShowRacingSeasonTutorial = false;
    this->Dialog = NULL;
}

void UMainMenuContainerState::RemovePlayGoLimitations() {
}

void UMainMenuContainerState::OnTileMarketingTabChangeRequestCallback(const FName& TabName) {
}

void UMainMenuContainerState::OnSwitchTabSelectionChanged(const FName& InSelectedValue) {
}

void UMainMenuContainerState::OnConnectionStatusChanged(const FString& InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus) {
}


