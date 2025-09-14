#include "IgnitionVehiclePredictor.h"

FIgnitionVehiclePredictor::FIgnitionVehiclePredictor() {
    this->MaxSideDistance = 0.00f;
    this->AngularVelocityTransientTime = 0.00f;
    this->LateralVelocityTransientTime = 0.00f;
    this->ForceEuclidean = false;
}

