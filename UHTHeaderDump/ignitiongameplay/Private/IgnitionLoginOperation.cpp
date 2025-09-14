#include "IgnitionLoginOperation.h"

UIgnitionLoginOperation::UIgnitionLoginOperation() {
    this->bMustHidePleaseWait = false;
}

EOnlineOperationState UIgnitionLoginOperation::Run_Implementation() {
    return EOnlineOperationState::ePending;
}

void UIgnitionLoginOperation::Reset_Implementation() {
}

void UIgnitionLoginOperation::OnExit_Implementation() {
}

void UIgnitionLoginOperation::OnEnter_Implementation() {
}

void UIgnitionLoginOperation::HandleCustomResponse_Implementation(const EIgnitionDialogResponse& i_eResponseParam) {
}

void UIgnitionLoginOperation::HandleCancel_Implementation(bool bWasCompleted) {
}

EOnlineOperationState UIgnitionLoginOperation::GetStatus_Implementation() const {
    return EOnlineOperationState::ePending;
}

FName UIgnitionLoginOperation::GetErrorDialogId_Implementation() const {
    return NAME_None;
}

FName UIgnitionLoginOperation::GetCriticalErrorDialogId_Implementation() const {
    return NAME_None;
}


