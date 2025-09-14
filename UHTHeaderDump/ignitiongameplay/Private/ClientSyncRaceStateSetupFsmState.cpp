#include "ClientSyncRaceStateSetupFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UClientSyncRaceStateSetupFsmState::UClientSyncRaceStateSetupFsmState() {
    this->WaitingID = TEXT("WaitingSetupRace");
    this->PhaseToSync = ERaceElementPhase::SetupRace;
}


