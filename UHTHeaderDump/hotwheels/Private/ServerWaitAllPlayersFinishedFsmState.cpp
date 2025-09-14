#include "ServerWaitAllPlayersFinishedFsmState.h"

UServerWaitAllPlayersFinishedFsmState::UServerWaitAllPlayersFinishedFsmState() {
    this->RaceFinishedTransition = TEXT("Proceed");
}


