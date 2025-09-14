#include "ServerGameTimerFsmState.h"

UServerGameTimerFsmState::UServerGameTimerFsmState() {
    this->bWaitJoiningPlayers = false;
    this->bWaitSpectators = false;
    this->FinalTimer = 3;
    this->ForceReadyTimer = 20;
    this->ReadyBehaviour = NULL;
}

void UServerGameTimerFsmState::HandlePlayersReady() {
}


