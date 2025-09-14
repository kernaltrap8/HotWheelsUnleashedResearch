#include "MpUploadGhostFsmState.h"

UMpUploadGhostFsmState::UMpUploadGhostFsmState() {
    this->PleaseWaitDialogType = NULL;
    this->PleaseWaitDialog = NULL;
    this->ProceedTransition = TEXT("Proceed");
    this->RetryTransition = TEXT("Retry");
    this->FailureTransition = TEXT("Failure");
}

void UMpUploadGhostFsmState::HandleUploadSuccess_Implementation() {
}

void UMpUploadGhostFsmState::HandleUploadFailure_Implementation(EUploadFailureType Failure) {
}

void UMpUploadGhostFsmState::HandleGhostandScoreUploaded(bool bGhostSuccess, bool bScoreUploaded) {
}


