#include "ServerTimerFsmState.h"

UServerTimerFsmState::UServerTimerFsmState() {
    this->TimerDataTable = NULL;
    this->Duration = 0;
    this->bAutoStartTimer = true;
    this->bIsTimerDisabledOffline = true;
    this->bWaitForPlayers = false;
    this->MinPlayerNum = 2;
    this->bAutoGetDuration = false;
    this->bTriggerTransition = true;
    this->TransitionToTrigger = TEXT("Proceed");
    this->bAutoUpdateOnPlayerJoin = false;
    this->bAutoUpdateIsAdditive = false;
    this->UpdateDuration = -1;
}

UIgnitionServerTimerFsmStateBehavior* UServerTimerFsmState::GetTimerBehaviour() const {
    return NULL;
}


