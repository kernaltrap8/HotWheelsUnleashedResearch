#include "IgnitionFirstPersonSocketCameraBehaviour.h"

UIgnitionFirstPersonSocketCameraBehaviour::UIgnitionFirstPersonSocketCameraBehaviour(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PositionWeight = 1.00f;
    this->RotationWeight = 1.00f;
    this->FreezeDuringPause = true;
    this->SocketName = TEXT("FirstPersonSocket");
}

void UIgnitionFirstPersonSocketCameraBehaviour::SetSocketName(FName NewSocketName, bool bResetState) {
}

void UIgnitionFirstPersonSocketCameraBehaviour::SetSettings(UIgnitionFirstPersonSocketCameraSettings* NewSettings, bool bResetState) {
}


