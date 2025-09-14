#include "ClientSyncRaceStateStartFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UClientSyncRaceStateStartFsmState::UClientSyncRaceStateStartFsmState() {
    this->WaitingID = TEXT("WaitingRace");
    this->PhaseToSync = ERaceElementPhase::StartRace;
}


