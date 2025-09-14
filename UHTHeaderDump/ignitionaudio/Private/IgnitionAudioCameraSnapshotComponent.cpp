#include "IgnitionAudioCameraSnapshotComponent.h"

UIgnitionAudioCameraSnapshotComponent::UIgnitionAudioCameraSnapshotComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CameraSnapshotDataTable = NULL;
    this->CameraManagerActor = NULL;
}

void UIgnitionAudioCameraSnapshotComponent::OnSwitchCamera(const FIgnitionCameraAttributes& InNewCameraAttributes) {
}


