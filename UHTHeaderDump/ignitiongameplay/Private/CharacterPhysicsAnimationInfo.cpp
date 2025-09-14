#include "CharacterPhysicsAnimationInfo.h"

FCharacterPhysicsAnimationInfo::FCharacterPhysicsAnimationInfo() {
    this->CurrentKinematicStrength = 0.00f;
    this->CurrentAnimationStrength = 0.00f;
    this->CurrentStanceWeight = 0.00f;
    this->StanceWeightOnGetUp = 0.00f;
    this->GetUpTimeAccumulator = 0.00f;
    this->CurrentStance = ECharacterPhysicsStance::Standing;
    this->StanceOnGetUp = ECharacterPhysicsStance::Standing;
    this->bIsOnGround = false;
    this->bHasLowSpeed = false;
    this->bIsGettingUp = false;
    this->bIsCurrentSettingsFullBody = false;
}

