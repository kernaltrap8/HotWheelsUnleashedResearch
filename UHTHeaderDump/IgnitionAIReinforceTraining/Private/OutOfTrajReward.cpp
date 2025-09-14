#include "OutOfTrajReward.h"

UOutOfTrajReward::UOutOfTrajReward() {
    this->MaxVelocity_KMH = 100.00f;
    this->MaxRewardMultiplier = 1.00f;
    this->MinVelocity_KMH = 0.00f;
    this->OutOfTrajRewardPeriod = 0.00f;
    this->OutOfTrajReward = -100.00f;
    this->IdealTrajRewardDistTollerance_M = 0.00f;
    this->IdealTrajMinRewardDist_M = 6.00f;
    this->TargetVehicle = NULL;
}


