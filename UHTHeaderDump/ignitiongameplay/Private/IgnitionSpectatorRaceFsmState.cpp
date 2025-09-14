#include "IgnitionSpectatorRaceFsmState.h"

UIgnitionSpectatorRaceFsmState::UIgnitionSpectatorRaceFsmState() {
    this->ReplayPlayerActorClass = NULL;
    this->SpectatorPageClass = NULL;
}

void UIgnitionSpectatorRaceFsmState::OnPlayerLeft(const FString& PlayerName, const FString& UniqueNetIdStr) {
}


