#include "EnableDisableCrossplayFsmState.h"

UEnableDisableCrossplayFsmState::UEnableDisableCrossplayFsmState() {
    this->ProceedTransition = TEXT("Proceed");
    this->ConfirmDisableCrossplayDialogID = TEXT("DIALOG-OL_DISABLE-CROSS-PLATFORM");
    this->ConfirmEnableCrossplayDialogID = TEXT("DIALOG-OL_ENABLE-CROSS-PLATFORM");
    this->CrossplayDisabledDialogID = TEXT("DIALOG-OL_CROSS-PLATFORM-DISABLED");
    this->EnableCrossplayRefusedDialogID = TEXT("DIALOG-OL_ENABLE-CROSS-PLATFORM-REFUSED");
    this->CrossplayEnabledDialogID = TEXT("DIALOG-OL_CROSS-PLATFORM-ENABLED");
    this->DialogClass = NULL;
    this->ConfirmDialog = NULL;
}


