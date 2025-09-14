#include "CheckFreeVehicleSlotFsmState.h"

UCheckFreeVehicleSlotFsmState::UCheckFreeVehicleSlotFsmState() {
    this->ProceedTransition = TEXT("Proceed");
    this->BackTransition = TEXT("Back");
    this->DialogClass = NULL;
    this->DialogResponse = EIgnitionDialogResponse::Ok;
    this->Dialog = NULL;
}


