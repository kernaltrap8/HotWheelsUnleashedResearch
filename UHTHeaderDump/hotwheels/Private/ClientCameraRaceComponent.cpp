#include "ClientCameraRaceComponent.h"

UClientCameraRaceComponent::UClientCameraRaceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InputComponent = NULL;
    this->SpectatorActor = NULL;
}


