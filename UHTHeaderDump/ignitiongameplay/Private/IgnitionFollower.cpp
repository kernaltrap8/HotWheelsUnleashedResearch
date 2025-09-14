#include "IgnitionFollower.h"

FIgnitionFollower::FIgnitionFollower() {
    this->Enabled = false;
    this->TargetTimeDelta = 0.00f;
    this->LinearAccelerationMultiplier = 0.00f;
    this->AngularAccelerationMultiplier = 0.00f;
}

