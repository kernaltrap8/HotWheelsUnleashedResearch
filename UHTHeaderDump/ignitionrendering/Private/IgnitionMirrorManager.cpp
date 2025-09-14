#include "IgnitionMirrorManager.h"

AIgnitionMirrorManager::AIgnitionMirrorManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CurrentVehicle = NULL;
    this->CameraService = NULL;
}

void AIgnitionMirrorManager::OnViewTargetChanged(AActor* InTargetVehicle) {
}


