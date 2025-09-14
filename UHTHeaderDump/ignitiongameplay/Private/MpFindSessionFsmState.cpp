#include "MpFindSessionFsmState.h"

UMpFindSessionFsmState::UMpFindSessionFsmState() {
    this->BackgroundPageType = NULL;
    this->PleaseWaitDialogType = NULL;
    this->PleaseWaitDialog = NULL;
}

void UMpFindSessionFsmState::HandleFindSessionSuccess(const TArray<FBlueprintSessionResult>& FoundSessions) {
}

void UMpFindSessionFsmState::HandleFindSessionFailure() {
}


