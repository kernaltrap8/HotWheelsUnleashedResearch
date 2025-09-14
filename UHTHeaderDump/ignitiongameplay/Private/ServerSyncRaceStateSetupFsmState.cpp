#include "ServerSyncRaceStateSetupFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UServerSyncRaceStateSetupFsmState::UServerSyncRaceStateSetupFsmState() {
    this->WaitingID = TEXT("WaitingSetupRace");
    this->PhaseToSync = ERaceElementPhase::SetupRace;
}


