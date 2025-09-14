#include "VehicleAudioGenericPowerUpBinder.h"

UVehicleAudioGenericPowerUpBinder::UVehicleAudioGenericPowerUpBinder() {
    this->bTickOnActivation = false;
    this->bUseFullDuration = false;
}

void UVehicleAudioGenericPowerUpBinder::PowerUpStateChanged(const FName& InPresetName, bool InActivated) {
}


