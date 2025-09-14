#include "MpUploadTusFsmState.h"

UMpUploadTusFsmState::UMpUploadTusFsmState() {
    this->WaitingID = TEXT("WaitTusUpload");
    this->bShouldTriggerTransition = false;
}

void UMpUploadTusFsmState::HandleTusUploadedSuccess() {
}

void UMpUploadTusFsmState::HandleTusUploadedFailure() {
}


