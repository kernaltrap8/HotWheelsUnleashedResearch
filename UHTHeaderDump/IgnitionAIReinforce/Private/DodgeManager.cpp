#include "DodgeManager.h"

UDodgeManager::UDodgeManager() {
    this->BehindDistanceThreshold = 0.00f;
    this->HeatPeak = 1.00f;
    this->MinHeatValueToConsider = 0.05f;
    this->FixedDerivativeBounds = true;
    this->TargetObstacleProvider = NULL;
    this->TargetVehicle = NULL;
}


