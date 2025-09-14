#include "IgnitionCameraManager.h"

AIgnitionCameraManager::AIgnitionCameraManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultModifiers.AddDefaulted(1);
}

void AIgnitionCameraManager::HandleVehicleRespawned(AIgnitionVehiclePawn* Sender) {
}


