#include "InAirReward.h"

UInAirReward::UInAirReward() {
    this->TimeOfThrottleBeforeLand = 0.20f;
    this->ThrottleActionName = TEXT("ThrottleBrake");
    this->ThrottleAction = NULL;
    this->TargetVehicle = NULL;
}


