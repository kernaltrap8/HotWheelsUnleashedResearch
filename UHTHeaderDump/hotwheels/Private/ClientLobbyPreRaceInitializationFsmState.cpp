#include "ClientLobbyPreRaceInitializationFsmState.h"

UClientLobbyPreRaceInitializationFsmState::UClientLobbyPreRaceInitializationFsmState() {
    this->StateBehaviors.AddDefaulted(1);
    this->TransitionToTrigger = TEXT("Proceed");
}

void UClientLobbyPreRaceInitializationFsmState::OnInitializationCompleted() {
}


