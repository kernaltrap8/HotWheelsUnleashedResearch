#include "ClientSyncRaceStateInitFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UClientSyncRaceStateInitFsmState::UClientSyncRaceStateInitFsmState() {
    this->WaitingID = TEXT("WaitingInitRace");
    this->PhaseToSync = ERaceElementPhase::InitRace;
}


