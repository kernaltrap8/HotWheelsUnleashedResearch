#include "ServerSynchronizationFsmState.h"

UServerSynchronizationFsmState::UServerSynchronizationFsmState() {
    this->bIsKickTimerEnabled = true;
    this->bAutoCompleteOnSynchronized = true;
    this->KickTimerDuration = 60.00f;
    this->CompleteTransition = TEXT("Proceed");
    this->ChangeMatchStateOnEnter = true;
    this->bWaitSpectators = false;
}

void UServerSynchronizationFsmState::HandleInnerAllPlayersSynchronized() {
}


