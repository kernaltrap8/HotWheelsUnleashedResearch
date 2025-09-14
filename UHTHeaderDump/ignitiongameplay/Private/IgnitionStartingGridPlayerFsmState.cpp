#include "IgnitionStartingGridPlayerFsmState.h"

UIgnitionStartingGridPlayerFsmState::UIgnitionStartingGridPlayerFsmState() {
    this->bSetViewTargetOnSemaphoreEnd = true;
    this->Semaphore = NULL;
    this->LocalPlayerController = NULL;
    this->GameState = NULL;
}

void UIgnitionStartingGridPlayerFsmState::OnSemaphoreStateChanged_Implementation(FName NewSemaphoreStateName) {
}

void UIgnitionStartingGridPlayerFsmState::OnSemaphoreStart_Implementation() {
}

void UIgnitionStartingGridPlayerFsmState::OnSemaphoreEnd_Implementation() {
}


