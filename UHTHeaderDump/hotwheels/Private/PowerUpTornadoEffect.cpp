#include "PowerUpTornadoEffect.h"

UPowerUpTornadoEffect::UPowerUpTornadoEffect() {
    this->UseSpring = true;
    this->SpringStiff = 100.00f;
    this->KillVel90PctTime = 0.10f;
    this->RaiseHeight = 200.00f;
    this->RaiseStiff = 10.00f;
    this->UseNoisyOrient = true;
    this->NoisyOrientPeriod = 0.20f;
    this->NoisyOrientMaxYawDeg = 10.00f;
    this->NoisyOrientMaxPitchDeg = 10.00f;
    this->NoisyOrientMaxRollDeg = 10.00f;
    this->NoisyOrientStiff = 100.00f;
}


