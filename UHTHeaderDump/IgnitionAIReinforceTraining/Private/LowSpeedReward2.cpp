#include "LowSpeedReward2.h"

ULowSpeedReward2::ULowSpeedReward2() {
    this->ThrottleReward = 0.00f;
    this->BrakeReward = -20000.00f;
    this->MinimumSpeed_KMH = 10.00f;
    this->ThrottleActionName = TEXT("ThrottleBrake");
    this->TargetVehicle = NULL;
    this->ThrottleAction = NULL;
}


