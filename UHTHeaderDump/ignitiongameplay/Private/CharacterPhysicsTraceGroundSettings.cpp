#include "CharacterPhysicsTraceGroundSettings.h"

FCharacterPhysicsTraceGroundSettings::FCharacterPhysicsTraceGroundSettings() {
    this->Channel = ECC_WorldStatic;
    this->DetectGroundThreshold = 0.00f;
    this->TraceDownOffset = 0.00f;
    this->bDetectGround = false;
}

