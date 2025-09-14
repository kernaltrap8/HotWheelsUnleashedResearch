#include "GameCECarData.h"

UGameCECarData::UGameCECarData() {
    this->bUseCenterOfMassPosition = true;
    this->VelocityDirectionFactor = 1.00f;
    this->VelocityDirectionFactorSpeedThreshold = 270.00f;
    this->SideDistToWidthCurvatureRThreshold = 8000.00f;
    this->BorderDistance = 0.00f;
    this->SteerProportionalGain = 1.00f;
    this->SteerDerivativeGain = 0.00f;
    this->DefaultMaxDeltaSpeedThrottle = 25.00f;
    this->StartingGridDuration = 0.00f;
    this->bForceHandBrakeAsBrake = false;
}


