#include "ServerLobbyWaitCreatorFsmState.h"

UServerLobbyWaitCreatorFsmState::UServerLobbyWaitCreatorFsmState() {
    this->ProceedTransition = TEXT("Proceed");
    this->bCheckPlayerReady = true;
    this->TimeoutTime = 10.00f;
    this->DataComponent = NULL;
}

void UServerLobbyWaitCreatorFsmState::HandleConfigurationChanged() {
}


