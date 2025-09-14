#include "WastedLandObservation.h"

UWastedLandObservation::UWastedLandObservation() {
    this->MaxHeight = 1200.00f;
    this->Samples = 3.00f;
    this->TimeStep = 0.30f;
    this->MinVelocity_KMH = 20.00f;
    this->BendVelocityTime = 1.00f;
    this->TargetVehicle = NULL;
    this->Landscape = NULL;
    this->InputHandler = NULL;
}


