#include "GameSpectatorCameraManager.h"

AGameSpectatorCameraManager::AGameSpectatorCameraManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultModifiers.AddDefaulted(1);
    this->DefaultTransitionCamera = ESpectatorCamera::ThirdPerson;
    this->SpectatorActor = NULL;
    this->SpectatorCameraComponent = NULL;
}

void AGameSpectatorCameraManager::OnCameraChangeCommit() {
}


