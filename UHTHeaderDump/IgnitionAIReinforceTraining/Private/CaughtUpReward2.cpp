#include "CaughtUpReward2.h"

UCaughtUpReward2::UCaughtUpReward2() {
    this->PerSecondCaughtUp = 40000.00f;
    this->PerSecondCaughtDown = -40000.00f;
    this->PerMeterReward = 2.00f;
    this->ClearCaughtUpWhenOutTime = 4.00f;
    this->ClearCaughtUpWhenFall = 4.00f;
    this->ClearCaughtUpWhenCollisionTime = 3.00f;
    this->TrackBorderMargin = 0.00f;
    this->CatchupResolution = 4500.00f;
    this->RetroactivePerMeterRemovalCollision = false;
    this->RetroactivePerMeterRemovalFall = false;
    this->RetroactivePerMeterRemovalOut = false;
    this->TargetVehicle = NULL;
    this->CollisionCapsule = NULL;
    this->EpisodeRanking = NULL;
    this->InputHandler = NULL;
    this->CheckPtManager = NULL;
}

void UCaughtUpReward2::OnCollision(const UCapsuleForCollisions* FirstCollidingCapsule, const UCapsuleForCollisions* SecondCollidingCapsule, ECapsuleCollisionType TypeOfCollision) {
}


