#include "ServerRaceSelectionFlow.h"

UServerRaceSelectionFlow::UServerRaceSelectionFlow() {
    this->DefaultTransition = TEXT("Proceed");
    this->SkipSemaphoreTransition = TEXT("SkipSemaphore");
}


