#include "IgnitionGameCameraServiceGameplay.h"

AIgnitionGameCameraServiceGameplay::AIgnitionGameCameraServiceGameplay(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CameraManager = NULL;
}

void AIgnitionGameCameraServiceGameplay::OnViewTargetChangedForward(AActor* NewViewTarget) {
}


