#include "NoSteerReward.h"

UNoSteerReward::UNoSteerReward() {
    this->NoSteerTime = 1.00f;
    this->NoSteerReward = -3000.00f;
    this->NoSteerRadius_M = 500.00f;
    this->UseAiGuidanceBorders = true;
    this->TargetVehicle = NULL;
}


