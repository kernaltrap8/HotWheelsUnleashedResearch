#include "GameSERInteractiveObjectsData.h"

UGameSERInteractiveObjectsData::UGameSERInteractiveObjectsData() {
    this->StepSize = 50.00f;
    this->bForceLongitudinalOffset = true;
    this->LogintudinalOffset = 5000.00f;
    this->bUseAlwaysBestMaxLocalUtility = false;
    this->bApplyFilter = false;
    this->bCheckObjectsBehind = false;
    this->WindowFilter = 3;
    this->SuggSpeedLerpFactor = 0.00f;
    this->WindowSize = -1.00f;
}


