#include "IgnitionCESteerBasedThrottleData.h"

UIgnitionCESteerBasedThrottleData::UIgnitionCESteerBasedThrottleData() {
    this->bUseAngle = true;
    this->StartDecelerationAngle = 170.00f;
    this->EndDecelerationAngle = 180.00f;
    this->EndDecelerationAngleThrottle = 0.40f;
    this->bUseAngularSpeed = true;
    this->StartDecelInterpolationRotSpeed = 85.00f;
    this->EndDecelInterpolationRotSpeed = 145.00f;
    this->EndDecelInterpolationRotSpeedThrottle = 0.00f;
}


