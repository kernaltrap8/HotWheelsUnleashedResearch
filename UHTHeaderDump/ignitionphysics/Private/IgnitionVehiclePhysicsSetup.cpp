#include "IgnitionVehiclePhysicsSetup.h"

UIgnitionVehiclePhysicsSetup::UIgnitionVehiclePhysicsSetup() {
    this->Tags.AddDefaulted(1);
    this->MaxSpeedForSweep = 0.00f;
    this->TuningDefault = NULL;
    this->TuningActions = NULL;
}


