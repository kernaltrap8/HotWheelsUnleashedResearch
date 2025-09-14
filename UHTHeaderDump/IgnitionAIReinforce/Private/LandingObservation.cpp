#include "LandingObservation.h"

ULandingObservation::ULandingObservation() {
    this->MinAngleDeg = -90.00f;
    this->MaxAngleDeg = 90.00f;
    this->LandedThreshold = 50.00f;
    this->MaxIterations = 20;
    this->MaxInAirTime = 10.00f;
    this->TargetVehicle = NULL;
    this->BikeInputHandler = NULL;
}


