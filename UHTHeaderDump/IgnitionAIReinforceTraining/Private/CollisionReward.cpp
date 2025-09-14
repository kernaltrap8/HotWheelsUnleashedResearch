#include "CollisionReward.h"

UCollisionReward::UCollisionReward() {
    this->RearCollision = -30000.00f;
    this->FrontCollision = -30000.00f;
    this->MinVelocity_KMH = 0.00f;
    this->MaxVelocity_KMH = 100.00f;
    this->MaxRewardMultiplier = 1.00f;
    this->CollisionCapsule = NULL;
}

void UCollisionReward::OnCollision(const UCapsuleForCollisions* FirstCollidingCapsule, const UCapsuleForCollisions* SecondCollidingCapsule, ECapsuleCollisionType TypeOfCollision) {
}


