#include "IgnitionCameraStatesSwitcherComponent.h"

UIgnitionCameraStatesSwitcherComponent::UIgnitionCameraStatesSwitcherComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->UseReplayCameras = false;
    this->CurrentCamera = NULL;
}

void UIgnitionCameraStatesSwitcherComponent::SetReplayCameras() {
}

void UIgnitionCameraStatesSwitcherComponent::SetGameplayCameras() {
}

void UIgnitionCameraStatesSwitcherComponent::ForceSwitcherActivation(bool bReset) {
}

void UIgnitionCameraStatesSwitcherComponent::ForceInitializationCamera() {
}


