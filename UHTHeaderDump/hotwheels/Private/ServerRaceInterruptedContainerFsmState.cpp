#include "ServerRaceInterruptedContainerFsmState.h"

UServerRaceInterruptedContainerFsmState::UServerRaceInterruptedContainerFsmState() {
    this->EntryPoint = TEXT("GoToTravel");
    this->EndRaceEntryPoint = TEXT("GoToEndRace");
    this->UninitRaceEntryPoint = TEXT("GoToUninitRace");
    this->TravelEntryPoint = TEXT("GoToTravel");
}


