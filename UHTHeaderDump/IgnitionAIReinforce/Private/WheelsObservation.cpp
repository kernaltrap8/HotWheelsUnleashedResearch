#include "WheelsObservation.h"

UWheelsObservation::UWheelsObservation() {
    this->UseMin = false;
    this->UseOnlyLateral = false;
    this->UseOnlyFront = false;
    this->UseRearTraction = true;
    this->UseFrontTraction = true;
    this->TargetVehicle = NULL;
    this->AiObservationVehicleElement = NULL;
}


