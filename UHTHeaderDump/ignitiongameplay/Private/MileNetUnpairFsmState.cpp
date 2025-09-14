#include "MileNetUnpairFsmState.h"

UMileNetUnpairFsmState::UMileNetUnpairFsmState() {
    this->PleaseWaitClass = NULL;
    this->GenericDialogClass = NULL;
    this->GenericDialogPriority = 0;
    this->ConfirmDialogMessage = TEXT("DIALOG-OL_UNPAIR-MILESTONE-PROFILE_PARAM");
    this->UnpairSuccessfulMessage = TEXT("DIALOG-OL_UNPAIRED-MILESTONE-PROFILE_PARAM");
    this->UnpairFailedMessage = TEXT("DIALOG-OL_UNPAIR-FAILED-MILESTONE-PROFILE_PARAM");
    this->SuccessTransition = TEXT("Success");
    this->ContinueTransition = TEXT("Continue");
    this->LocalUserNum = 0;
    this->PleaseWait = NULL;
    this->ConfirmationDialog = NULL;
    this->UnpairDialog = NULL;
}

void UMileNetUnpairFsmState::OnUnpairSuccessful_Implementation() {
}


