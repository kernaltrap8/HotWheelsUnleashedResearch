#include "ServerSyncRaceStateRestartFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UServerSyncRaceStateRestartFsmState::UServerSyncRaceStateRestartFsmState() {
    this->WaitingID = TEXT("WaitingRestartRace");
    this->PhaseToSync = ERaceElementPhase::RestartRace;
}


