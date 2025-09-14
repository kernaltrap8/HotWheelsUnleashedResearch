#include "FallReward.h"

UFallReward::UFallReward() {
    this->Fall = -250000.00f;
    this->MinVelocity_KMH = 0.00f;
    this->MaxVelocity_KMH = 100.00f;
    this->MaxRewardMultiplier = 1.00f;
    this->TargetVehicle = NULL;
    this->InputHandler = NULL;
    this->ExperimentStats = NULL;
}


