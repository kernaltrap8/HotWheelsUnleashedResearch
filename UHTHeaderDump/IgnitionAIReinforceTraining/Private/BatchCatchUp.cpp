#include "BatchCatchUp.h"

UBatchCatchUp::UBatchCatchUp() {
    this->PerSecondCaughtUp = 40000.00f;
    this->PerSecondCaughtDown = -40000.00f;
    this->CaughtUpSlipstreamMultiplier = 1.00f;
    this->ClearCaughtUpWhenOutTime = 4.00f;
    this->ClearCaughtUpWhenFall = 4.00f;
    this->ClearCaughtUpWhenCollisionTime = 3.00f;
    this->TrackBorderMargin = 0.00f;
    this->PerMeterCatchupResolution = 1500.00f;
    this->TargetVehicle = NULL;
    this->EpisodeRanking = NULL;
    this->BatchData = NULL;
    this->CollisionCapsule = NULL;
    this->InputHandler = NULL;
}

void UBatchCatchUp::OnCollision(const UCapsuleForCollisions* FirstCollidingCapsule, const UCapsuleForCollisions* SecondCollidingCapsule, ECapsuleCollisionType TypeOfCollision) {
}


