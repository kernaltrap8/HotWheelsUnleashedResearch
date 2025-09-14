#include "EnableOnlineOperationsFsmState.h"

UEnableOnlineOperationsFsmState::UEnableOnlineOperationsFsmState() {
    this->bOperationsEnabled = true;
    this->ProceedTransition = TEXT("Proceed");
}


