#include "ServerWaitTravellingPlayersFsmState.h"

UServerWaitTravellingPlayersFsmState::UServerWaitTravellingPlayersFsmState() {
    this->TimerEndTransition = TEXT("Proceed");
    this->TimerRefreshDuration = 0.30f;
}

void UServerWaitTravellingPlayersFsmState::OnTimerTick() {
}

bool UServerWaitTravellingPlayersFsmState::IsServerReady_Implementation() {
    return false;
}

void UServerWaitTravellingPlayersFsmState::HandleAllPlayersSeamlessTravelled_Implementation() {
}


