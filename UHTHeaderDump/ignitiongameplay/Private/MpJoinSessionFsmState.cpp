#include "MpJoinSessionFsmState.h"

UMpJoinSessionFsmState::UMpJoinSessionFsmState() {
    this->BackgroundPageType = NULL;
    this->PleaseWaitDialogType = NULL;
    this->IsJoinByPendingInvite = false;
    this->PleaseWaitDialog = NULL;
}

void UMpJoinSessionFsmState::SetPassword(const FString& Password) {
}

void UMpJoinSessionFsmState::HandleJoinSuccess() {
}

void UMpJoinSessionFsmState::HandleJoinFailure() {
}


