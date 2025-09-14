#include "IgnitionServerSynchronizationFsmStateBehaviour.h"

UIgnitionServerSynchronizationFsmStateBehaviour::UIgnitionServerSynchronizationFsmStateBehaviour() {
    this->bSetMatchStateOnEnter = true;
    this->bStartSynchronizationOnEnter = true;
    this->bWaitSpectators = false;
    this->bIsKickTimerEnabled = false;
    this->KickTimerDuration = 60.00f;
}

void UIgnitionServerSynchronizationFsmStateBehaviour::StopSynchronization() {
}

void UIgnitionServerSynchronizationFsmStateBehaviour::StartSynchronization(bool bSetMatchState) {
}

void UIgnitionServerSynchronizationFsmStateBehaviour::SetPlayersToWait(const TArray<APlayerController*>& Players) {
}

void UIgnitionServerSynchronizationFsmStateBehaviour::HandleWaitingPlayerChanged() {
}

void UIgnitionServerSynchronizationFsmStateBehaviour::HandlePlayersReady() {
}

void UIgnitionServerSynchronizationFsmStateBehaviour::HandleOnTimeout() {
}


