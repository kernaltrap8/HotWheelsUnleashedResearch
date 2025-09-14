#include "PairEpicAccountFsmState.h"

UPairEpicAccountFsmState::UPairEpicAccountFsmState() {
    this->PleaseWaitClass = NULL;
    this->GenericDialogClass = NULL;
    this->PairErrorMessage = TEXT("DIALOG-OL_CONNECTION-TIME-EXPIRED");
    this->PleaseWait = NULL;
    this->PairErrorDialog = NULL;
}


