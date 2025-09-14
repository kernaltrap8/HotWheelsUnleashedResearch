#include "ClientSynchronizationContainerFsmState.h"

UClientSynchronizationContainerFsmState::UClientSynchronizationContainerFsmState() {
    this->WaitPage = NULL;
    this->WaitDialog = NULL;
    this->RefreshReadyDuration = 0.50f;
    this->PleaseWaitDialog = NULL;
}

void UClientSynchronizationContainerFsmState::TrySendReady() {
}

void UClientSynchronizationContainerFsmState::OnPlayerSentReady_Implementation() {
}

void UClientSynchronizationContainerFsmState::OnBeginWait_Implementation() {
}

bool UClientSynchronizationContainerFsmState::CanSendReady_Implementation() {
    return false;
}


