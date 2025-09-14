#include "IgnitionServerTimerSynchronizationFsmStateBehaviour.h"

UIgnitionServerTimerSynchronizationFsmStateBehaviour::UIgnitionServerTimerSynchronizationFsmStateBehaviour() {
    this->Duration = 0;
    this->ExtraTimeOnPlayerJoin = 0;
    this->bIsTimerDisabledOffline = true;
    this->CompleteTransition = TEXT("Proceed");
    this->bWaitSpectators = false;
    this->GameModeCommonComponent = NULL;
    this->WaitPlayersComponent = NULL;
    this->TimerComponent = NULL;
}

void UIgnitionServerTimerSynchronizationFsmStateBehaviour::HandlePlayersReady() {
}

void UIgnitionServerTimerSynchronizationFsmStateBehaviour::HandlePlayerJoined(APlayerController* Player) {
}

void UIgnitionServerTimerSynchronizationFsmStateBehaviour::HandleEndTimer(const FName& EndedTimerID) {
}

void UIgnitionServerTimerSynchronizationFsmStateBehaviour::GetPlayersToWait(TArray<APlayerController*>& Players) const {
}


