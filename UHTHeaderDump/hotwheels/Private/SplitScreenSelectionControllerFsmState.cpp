#include "SplitScreenSelectionControllerFsmState.h"

USplitScreenSelectionControllerFsmState::USplitScreenSelectionControllerFsmState() {
    this->PageClass = NULL;
    this->InputSplitScreenDialogClass = NULL;
    this->ProceedTransition = TEXT("Proceed");
    this->BackTransition = TEXT("Back");
    this->BackMatchState = TEXT("DefaultSync");
    this->BackAction = TEXT("NavBar");
    this->BackParameter = TEXT("BackFromSplitScreenJoin");
    this->ForceSinglePageOnEnter = true;
    this->ForceSinglePageOnExit = true;
    this->Page = NULL;
    this->InputDialogClass = NULL;
}


