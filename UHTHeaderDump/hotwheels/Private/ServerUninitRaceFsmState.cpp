#include "ServerUninitRaceFsmState.h"

UServerUninitRaceFsmState::UServerUninitRaceFsmState() {
    this->WaitingID = TEXT("UninitRace");
    this->bWaitSpectators = true;
}


