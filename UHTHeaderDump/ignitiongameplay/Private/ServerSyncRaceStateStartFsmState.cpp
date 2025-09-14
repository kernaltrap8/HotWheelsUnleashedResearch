#include "ServerSyncRaceStateStartFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UServerSyncRaceStateStartFsmState::UServerSyncRaceStateStartFsmState() {
    this->WaitingID = TEXT("WaitingRace");
    this->PhaseToSync = ERaceElementPhase::StartRace;
}


