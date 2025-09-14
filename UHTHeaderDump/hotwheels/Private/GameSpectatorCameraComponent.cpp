#include "GameSpectatorCameraComponent.h"

UGameSpectatorCameraComponent::UGameSpectatorCameraComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PlayerController = NULL;
    this->CameraManager = NULL;
    this->CameraSwitcher = NULL;
    this->ReplaySequenceActor = NULL;
    this->LastTarget = NULL;
    this->DirectorCameraInterval = 8.00f;
}


