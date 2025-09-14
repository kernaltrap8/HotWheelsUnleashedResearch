#include "GameCEForceDriftData.h"

UGameCEForceDriftData::UGameCEForceDriftData() {
    this->DeltaZero = 400.00f;
    this->SpeedFactor = 0.04f;
    this->SpeedExponential = 1.70f;
    this->LongBankingOffset = 0.00f;
    this->VelocityDirectionFactor = 1.00f;
    this->VelocityDirectionFactorSpeedThreshold = 270.00f;
    this->MinSpeedToDrift = 4000.00f;
    this->DriftCurvatureRadiusThreshold = 7000.00f;
    this->ForwardSteerDirectionOffset = 200.00f;
    this->ForwardSteerDirectionCurvatureRadiusThreshold = 7000.00f;
    this->TargetSteerErrorWeight = 1.00f;
    this->TangetSteerErrorWeight = 1.00f;
    this->bUseBrakeForDrift = true;
}


