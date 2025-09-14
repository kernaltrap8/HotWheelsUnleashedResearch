#include "ServerReadyFsmStateBehaviour.h"

UServerReadyFsmStateBehaviour::UServerReadyFsmStateBehaviour() {
    this->bWaitJoiningPlayers = false;
    this->bWaitSpectators = false;
    this->bResetReadyOnPlayersJoin = true;
    this->bFinalTimerOnReady = false;
    this->FinalTimer = 3;
    this->bTriggerTransition = true;
    this->TransitionToTrigger = TEXT("Proceed");
    this->ForceReadyTimer = 0;
    this->bIsOwnerAuthoritative = false;
}

void UServerReadyFsmStateBehaviour::HandleWaitingPlayersChanged() {
}

void UServerReadyFsmStateBehaviour::HandlePlayersReady() {
}

void UServerReadyFsmStateBehaviour::HandlePlayerJoined(APlayerController* Player) {
}

void UServerReadyFsmStateBehaviour::HandleForceStartTimer() {
}

void UServerReadyFsmStateBehaviour::HandleEndTimer(const FName& EndTimerID) {
}

void UServerReadyFsmStateBehaviour::HandleConfigurationChanged() {
}

TArray<APlayerController*> UServerReadyFsmStateBehaviour::GetPlayersToWait() const {
    return TArray<APlayerController*>();
}


