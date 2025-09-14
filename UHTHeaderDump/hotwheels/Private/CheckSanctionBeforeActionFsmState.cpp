#include "CheckSanctionBeforeActionFsmState.h"

UCheckSanctionBeforeActionFsmState::UCheckSanctionBeforeActionFsmState() {
    this->DialogClass = NULL;
    this->Dialog = NULL;
    this->ProceedTransition = TEXT("Proceed");
    this->RestrictTransition = TEXT("Back");
}


