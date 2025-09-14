#include "BlindBoxActionExecutionFsmState.h"

UBlindBoxActionExecutionFsmState::UBlindBoxActionExecutionFsmState() {
    this->ProceedTransition = TEXT("Proceed");
    this->ErrorTransition = TEXT("Error");
    this->BlindBoxAction = EBlindBoxAction::None;
}


