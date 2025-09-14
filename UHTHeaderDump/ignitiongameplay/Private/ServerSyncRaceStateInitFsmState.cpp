#include "ServerSyncRaceStateInitFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UServerSyncRaceStateInitFsmState::UServerSyncRaceStateInitFsmState() {
    this->WaitingID = TEXT("WaitingInitRace");
    this->PhaseToSync = ERaceElementPhase::InitRace;
}


