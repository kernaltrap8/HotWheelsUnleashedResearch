#include "CharacterPhysicsSettings.h"

FCharacterPhysicsSettings::FCharacterPhysicsSettings() {
    this->RootBoneBehaviour = ERootBoneBehaviour::DoNothing;
    this->GravityScale = 0.00f;
    this->bFullBody = false;
    this->ActivateCollisionsAfterKinematics = false;
}

