#include "IgnitionCETargetAngleThrottleData.h"

UIgnitionCETargetAngleThrottleData::UIgnitionCETargetAngleThrottleData() {
    this->TargetDirectionFactor = 0.50f;
    this->ThrottleMinDeltaAngle = 0.69f;
    this->ThrottleMaxDeltaAngle = 0.78f;
    this->BrakeMinDeltaAngle = 0.78f;
    this->BrakeMaxDeltaAngle = 0.87f;
    this->bUseDistanceFromSpline = false;
    this->bConsiderTargetSideDistance = false;
    this->TargetSideDistanceFactor = 0.00f;
}


