#include "IgnitionBaseCameraStatesSwitcherComponent.h"

UIgnitionBaseCameraStatesSwitcherComponent::UIgnitionBaseCameraStatesSwitcherComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CameraNextActionName = TEXT("CameraNext");
    this->CameraPrevActionName = TEXT("CameraPrev");
    this->LookBackActionName = TEXT("LookBack");
    this->SelectCameraOnInit = true;
    this->AreCameraInputsActive = false;
    this->CurrentCameraIndex = 0;
}

void UIgnitionBaseCameraStatesSwitcherComponent::SetCameraInputsActive(bool Inactive) {
}

void UIgnitionBaseCameraStatesSwitcherComponent::SelectPreviousCamera() {
}

void UIgnitionBaseCameraStatesSwitcherComponent::SelectNextCamera() {
}

void UIgnitionBaseCameraStatesSwitcherComponent::SelectFirstCamera() {
}

void UIgnitionBaseCameraStatesSwitcherComponent::SelectCamera(int32 InCameraIndex) {
}

void UIgnitionBaseCameraStatesSwitcherComponent::SaveLastUsedCamera() {
}

void UIgnitionBaseCameraStatesSwitcherComponent::OnCameraSwitchedInput(APlayerController* Sender) {
}

void UIgnitionBaseCameraStatesSwitcherComponent::LoadLastUsedCamera() {
}

int32 UIgnitionBaseCameraStatesSwitcherComponent::FindCameraIndex(const FName& InId) {
    return 0;
}


