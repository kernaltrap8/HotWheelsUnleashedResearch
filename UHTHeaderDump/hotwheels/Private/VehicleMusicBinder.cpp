#include "VehicleMusicBinder.h"

UVehicleMusicBinder::UVehicleMusicBinder() {
    this->RTPC_MaxSpeedKmH = 300.00f;
    this->DefaultPlayerPosition = 12;
    this->LastLapAudioEvent = NULL;
    this->StartJumpAudioEvent = NULL;
    this->StopJumpAudioEvent = NULL;
    this->NoOvertakeAudioEvent = NULL;
    this->Vehicle = NULL;
    this->LiveParameters = NULL;
}

void UVehicleMusicBinder::PowerUpEffectChanged(const FName& InPresetName, bool Inactive) {
}

void UVehicleMusicBinder::PowerUpChanged(const FName& InPresetName, bool Inactive) {
}

void UVehicleMusicBinder::OnVeicleFinished(FName InCompetitorId) {
}

void UVehicleMusicBinder::OnVehicleRespawned(AIgnitionVehiclePawn* Sender) {
}


