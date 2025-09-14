#include "ClientSyncRaceStateEndFsmState.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ERaceElementPhase -FallbackName=ERaceElementPhase

UClientSyncRaceStateEndFsmState::UClientSyncRaceStateEndFsmState() {
    this->WaitingID = TEXT("WaitingEndRace");
    this->PhaseToSync = ERaceElementPhase::EndRace;
}


