#include "IgnitionCEScrubData.h"

UIgnitionCEScrubData::UIgnitionCEScrubData() {
    this->SteerIntensity = 1.00f;
    this->WeightLateralIntensity = 1.00f;
    this->CounterSteerIntensity = 1.00f;
    this->CounterWeightLateralIntensity = 1.00f;
    this->bOverrideThrottleWhenNearGround = true;
    this->ThrottleWhenNearGround = 1.00f;
}


