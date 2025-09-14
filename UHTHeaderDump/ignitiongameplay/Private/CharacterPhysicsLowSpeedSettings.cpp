#include "CharacterPhysicsLowSpeedSettings.h"

FCharacterPhysicsLowSpeedSettings::FCharacterPhysicsLowSpeedSettings() {
    this->LinearSpeedThreshold = 0.00f;
    this->AngularSpeedThreshold = 0.00f;
    this->bDetectLowSpeed = false;
}

