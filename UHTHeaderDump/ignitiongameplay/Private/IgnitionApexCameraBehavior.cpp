#include "IgnitionApexCameraBehavior.h"

UIgnitionApexCameraBehavior::UIgnitionApexCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCheckCurvature = false;
    this->CurvatureDistanceOffset = 0.00f;
    this->bCheckCurvatureDistanceOffset = false;
    this->MinimumVehicleSpeed = 10.00f;
    this->DbgPrintApexAngle = false;
    this->DbgPrintCurvature = false;
}


