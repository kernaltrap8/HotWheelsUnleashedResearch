#include "IgnitionServerTimerFsmStateBehavior.h"

UIgnitionServerTimerFsmStateBehavior::UIgnitionServerTimerFsmStateBehavior() {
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

void UIgnitionServerTimerFsmStateBehavior::UpdateTimer(int32 NewDuration, bool bAdditiveDuration) {
}

void UIgnitionServerTimerFsmStateBehavior::StopTimer() {
}

void UIgnitionServerTimerFsmStateBehavior::StartTimer() {
}

bool UIgnitionServerTimerFsmStateBehavior::IsTimerActive() {
    return false;
}

void UIgnitionServerTimerFsmStateBehavior::HandlePlayerLeft(APlayerController* Player) {
}

void UIgnitionServerTimerFsmStateBehavior::HandlePlayerJoined(APlayerController* Player) {
}

void UIgnitionServerTimerFsmStateBehavior::HandlePlayerInitialized(APlayerController* Player) {
}

void UIgnitionServerTimerFsmStateBehavior::HandleHostAlone() {
}

void UIgnitionServerTimerFsmStateBehavior::HandleEndTimer(const FName& EndedTimerID) {
}


