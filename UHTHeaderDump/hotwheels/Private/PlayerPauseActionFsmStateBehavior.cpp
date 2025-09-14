#include "PlayerPauseActionFsmStateBehavior.h"

UPlayerPauseActionFsmStateBehavior::UPlayerPauseActionFsmStateBehavior() {
    this->PauseTransition = TEXT("Pause");
    this->PauseSplitScreenTransition = TEXT("PauseSplitScreen");
    this->PauseOnWaitingTransition = TEXT("PauseOnWaiting");
}

void UPlayerPauseActionFsmStateBehavior::OnDeviceDisconnected(FDeviceSelectionParams InParams) {
}

void UPlayerPauseActionFsmStateBehavior::HandlePauseAction() {
}


