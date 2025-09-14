#include "VideoOptionsFsmStateBehaviour.h"

UVideoOptionsFsmStateBehaviour::UVideoOptionsFsmStateBehaviour() {
    this->ResolutionDialogId = TEXT("DIALOG_CONFIRM-OPTIONS-AFTER-REFRESH");
    this->WindowedModeDialogId = TEXT("DIALOG_CONFIRM-OPTIONS-AFTER-REFRESH");
    this->ConfirmationDialog = NULL;
}


