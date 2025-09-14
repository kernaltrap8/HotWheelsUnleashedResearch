#include "BasementCustomizationBaseFSMState.h"

UBasementCustomizationBaseFSMState::UBasementCustomizationBaseFSMState() {
    this->PlayerController = NULL;
    this->BackNavBar = TEXT("Back");
    this->SelectNavBar = TEXT("Select");
    this->NavigationButtons.AddDefaulted(2);
    this->bShowExitDialogOnBackPressed = false;
    this->BackTransition = TEXT("Back");
    this->ViewerModeBackTransition = TEXT("BackNoSave");
    this->DialogClass = NULL;
    this->ExitDialogMessage = TEXT("BASEMENT_DIALOG_EXIT");
    this->Dialog = NULL;
}

void UBasementCustomizationBaseFSMState::BaseNavBarButtonInteraction(const FName& ButtonId) {
}


