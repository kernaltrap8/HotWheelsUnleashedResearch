#include "ClientSynchronizationFsmState.h"

UClientSynchronizationFsmState::UClientSynchronizationFsmState() {
    this->WaitPage = NULL;
    this->WaitDialog = NULL;
    this->RefreshReadyDuration = 0.50f;
}

void UClientSynchronizationFsmState::TrySendReady() {
}

bool UClientSynchronizationFsmState::CanSendReady_Implementation() {
    return false;
}


