#include "MpLeaveSessionFsmState.h"

UMpLeaveSessionFsmState::UMpLeaveSessionFsmState() {
    this->BackgroundPageType = NULL;
    this->KickedDialogType = NULL;
    this->ErrorTable = NULL;
}

void UMpLeaveSessionFsmState::HandleLeaveSessionSuccess_Implementation() {
}

void UMpLeaveSessionFsmState::HandleLeaveSessionFailure_Implementation() {
}

FIgnitionErrorDialogData UMpLeaveSessionFsmState::GetErrorDialogData_Implementation(const FName& Error) {
    return FIgnitionErrorDialogData{};
}


