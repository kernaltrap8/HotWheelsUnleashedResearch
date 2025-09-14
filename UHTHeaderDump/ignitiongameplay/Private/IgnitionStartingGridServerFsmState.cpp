#include "IgnitionStartingGridServerFsmState.h"

UIgnitionStartingGridServerFsmState::UIgnitionStartingGridServerFsmState() {
    this->bAutoCompleteOnSynchronized = false;
    this->RaceStateName = TEXT("Race");
    this->StartingGridStateName = TEXT("StartingGrid");
    this->SemaphoreClass = NULL;
    this->Semaphore = NULL;
    this->GameState = NULL;
}

void UIgnitionStartingGridServerFsmState::OnSemaphoreEnd() {
}

void UIgnitionStartingGridServerFsmState::HandlePlayersReady() {
}


