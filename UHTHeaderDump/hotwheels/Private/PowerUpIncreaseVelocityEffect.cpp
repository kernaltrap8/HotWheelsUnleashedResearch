#include "PowerUpIncreaseVelocityEffect.h"

UPowerUpIncreaseVelocityEffect::UPowerUpIncreaseVelocityEffect() {
    this->VelocityMultiplier = 1.00f;
    this->SplineForceIsAcceleration = false;
    this->MaxSpeedAlongAction = 0.00f;
    this->SplineDragForceFactor = 0.00f;
    this->SplineDragIsAcceleration = true;
    this->SplineDragUsesSquareVelocity = false;
    this->BoostEffectMultiplier = 1.00f;
}


