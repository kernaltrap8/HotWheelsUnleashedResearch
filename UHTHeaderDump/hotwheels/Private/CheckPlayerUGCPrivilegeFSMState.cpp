#include "CheckPlayerUGCPrivilegeFSMState.h"

UCheckPlayerUGCPrivilegeFSMState::UCheckPlayerUGCPrivilegeFSMState() {
    this->UGCEnabledDialogID = TEXT("DIALOG_EDITOR_PERSONAL-PROJECT-SUCCESSFULLY-EXPORTED-SHARE-OR-MODIFY");
    this->UGCEnabledDialogConfig.AddDefaulted(3);
    this->UGCDisabledDialogID = TEXT("DIALOG_EDITOR_CHOOSE_EXPORT");
    this->UGCDisabledDialogConfig.AddDefaulted(2);
    this->CannotShareTransition = TEXT("CannotShare");
    this->ConfirmDialog = NULL;
}

void UCheckPlayerUGCPrivilegeFSMState::OnDialogResponse(EIgnitionDialogResponse Response) {
}


