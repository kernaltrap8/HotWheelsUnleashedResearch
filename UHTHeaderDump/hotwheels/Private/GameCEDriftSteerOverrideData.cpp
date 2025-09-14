#include "GameCEDriftSteerOverrideData.h"

UGameCEDriftSteerOverrideData::UGameCEDriftSteerOverrideData() {
    this->bUseCenterOfMassPosition = true;
    this->VelocityDirectionFactor = 1.00f;
    this->VelocityDirectionFactorSpeedThreshold = 270.00f;
    this->SteerProportionalGain = 1.00f;
    this->SteerDerivativeGain = 0.00f;
    this->TargetErrorWeight = 1.00f;
    this->TangentErrorWeight = 1.00f;
}


