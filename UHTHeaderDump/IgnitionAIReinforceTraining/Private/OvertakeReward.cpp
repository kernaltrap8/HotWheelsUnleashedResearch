#include "OvertakeReward.h"

UOvertakeReward::UOvertakeReward() {
    this->Overtake = 25000.00f;
    this->Undertake = -25000.00f;
    this->ClearOvertakeWhenOutTime = 1.50f;
    this->ClearOvertakeWhenCollisionTime = 1.00f;
    this->TrackBorderMargin = 0.00f;
    this->MinVelocity_KMH = 0.00f;
    this->MaxVelocity_KMH = 100.00f;
    this->MaxRewardMultiplier = 1.00f;
    this->TargetVehicle = NULL;
    this->CollisionCapsule = NULL;
    this->EpisodeRanking = NULL;
    this->ExperimentStats = NULL;
}

void UOvertakeReward::OnOvertake(const FOvertakeData& LastOvertake) {
}

void UOvertakeReward::OnCollision(const UCapsuleForCollisions* FirstCollidingCapsule, const UCapsuleForCollisions* SecondCollidingCapsule, ECapsuleCollisionType TypeOfCollision) {
}


