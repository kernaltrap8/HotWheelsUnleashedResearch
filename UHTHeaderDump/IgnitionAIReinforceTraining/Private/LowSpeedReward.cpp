#include "LowSpeedReward.h"

ULowSpeedReward::ULowSpeedReward() {
    this->UnderMinimumSpeed = -20000.00f;
    this->MinimumSpeed_MS = 0.10f;
    this->MinimumSpeedDelaySeconds = 4.00f;
    this->Progressive = false;
    this->TargetVehicle = NULL;
}


