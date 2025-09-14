#include "SphericalSecondOrderConfig.h"

FSphericalSecondOrderConfig::FSphericalSecondOrderConfig() {
    this->Enabled = false;
    this->TorqueMultiplier = 0.00f;
    this->TorqueLinearity = 0.00f;
    this->CorrectionMultiplier = 0.00f;
    this->CorrectionLinearity = 0.00f;
    this->SpeedHalvingTime = 0.00f;
    this->ZeroVelocityOnReset = false;
    this->InternalTimeStep = 0.00f;
    this->PreciseInterstepInterpolation = false;
    this->AnticipationTime = 0.00f;
    this->MaxAngleDegError = 0.00f;
}

