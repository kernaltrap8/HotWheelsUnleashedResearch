#include "ClientSyncRaceStateRestartFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UClientSyncRaceStateRestartFsmState::UClientSyncRaceStateRestartFsmState() {
    this->WaitingID = TEXT("WaitingRestartRace");
    this->PhaseToSync = ERaceElementPhase::RestartRace;
}


