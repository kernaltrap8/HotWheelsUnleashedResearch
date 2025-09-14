#include "GameBoostSpeedLinesCameraBehavior.h"

UGameBoostSpeedLinesCameraBehavior::UGameBoostSpeedLinesCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SpeedLinesPPM = NULL;
    this->ErrorHalvingTime = 0.10f;
    this->ErrorHalvingTimeExit = -1.00f;
    this->SpeedLinesDynamicMaterial = NULL;
    this->CurrentTarget = NULL;
}


