#include "ServerSyncRaceStateEndFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UServerSyncRaceStateEndFsmState::UServerSyncRaceStateEndFsmState() {
    this->WaitingID = TEXT("WaitingEndRace");
    this->PhaseToSync = ERaceElementPhase::EndRace;
}


