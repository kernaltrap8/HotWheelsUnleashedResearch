#include "ServerSyncRaceStateUninitFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UServerSyncRaceStateUninitFsmState::UServerSyncRaceStateUninitFsmState() {
    this->WaitingID = TEXT("WaitingUninitRace");
    this->PhaseToSync = ERaceElementPhase::UninitRace;
}


