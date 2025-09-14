#include "GameSERTargetUpdateData.h"

UGameSERTargetUpdateData::UGameSERTargetUpdateData() {
    this->DeltaZero = 400.00f;
    this->SpeedFactor = 0.06f;
    this->SpeedExponential = 1.50f;
    this->LongBankingOffset = 0.00f;
    this->TargetPointMovementTimeScale = 1.00f;
    this->bForceMaxSpeed = false;
    this->MaxSpeed = 7500.00f;
    this->MaxCurvRForRefSpeed = 8000.00f;
}


