#include "UGCContestAvailabilityCheckFsmState.h"

UUGCContestAvailabilityCheckFsmState::UUGCContestAvailabilityCheckFsmState() {
    this->ProceedTransition = TEXT("Proceed");
    this->BackTransition = TEXT("Back");
    this->Dialog = NULL;
}


