#include "IgnitionClientSynchronizationFsmStateBehaviour.h"

UIgnitionClientSynchronizationFsmStateBehaviour::UIgnitionClientSynchronizationFsmStateBehaviour() {
    this->WaitPage = NULL;
    this->WaitDialog = NULL;
    this->RefreshReadyDuration = 0.50f;
    this->bSendReadyOnEnter = true;
}

void UIgnitionClientSynchronizationFsmStateBehaviour::TrySendReady() {
}

void UIgnitionClientSynchronizationFsmStateBehaviour::SendReady() {
}


