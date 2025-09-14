#include "ClientSyncRaceStateUninitFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UClientSyncRaceStateUninitFsmState::UClientSyncRaceStateUninitFsmState() {
    this->WaitingID = TEXT("WaitingUninitRace");
    this->PhaseToSync = ERaceElementPhase::UninitRace;
}


