#include "GameSERBoostData.h"

UGameSERBoostData::UGameSERBoostData() {
    this->bUseSplineError = false;
    this->MaxAngleErrorDegree = 15.00f;
    this->bUseTargetError = false;
    this->TargetErrorWeight = 1.00f;
    this->TangentErrorWeight = 1.00f;
    this->MaxTargetAngleErrorDegree = 15.00f;
    this->LauncherCooldown = 0.00f;
}


