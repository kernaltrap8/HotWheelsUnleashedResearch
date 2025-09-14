#include "LandingReward.h"

ULandingReward::ULandingReward() {
    this->ReferenceAngleDegree = 45.00f;
    this->ReferenceReward = -1000.00f;
    this->NegativeWheelieReward = -1000.00f;
    this->MinJumpTime = 0.20f;
    this->TargetVehicle = NULL;
    this->BikeInputHandler = NULL;
}


