#include "OutOfTrackReward.h"

UOutOfTrackReward::UOutOfTrackReward() {
    this->MinVelocity_KMH = 0.00f;
    this->MaxVelocity_KMH = 100.00f;
    this->MaxRewardMultiplier = 1.00f;
    this->OutOfTrackSlap = -15000.00f;
    this->OutOfTrackAngleSlap = 0.00f;
    this->OutOfTrackAngleSlapMaxVel_KMH = 300.00f;
    this->BaseRewardPerMOut = -15000.00f;
    this->TrackBorderMargin = 0.00f;
    this->RewardPerExtraMOut = 0.00f;
    this->RewardPerMIn = 0.00f;
    this->BackInTrackKiss = 0.00f;
    this->UseAiGuidanceBorders = true;
    this->TargetVehicle = NULL;
    this->ExperimentStats = NULL;
}


