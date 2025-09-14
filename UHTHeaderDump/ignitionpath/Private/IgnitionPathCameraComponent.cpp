#include "IgnitionPathCameraComponent.h"

UIgnitionPathCameraComponent::UIgnitionPathCameraComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CameraPreviews.AddDefaulted(5);
    this->PathInterface = NULL;
}

void UIgnitionPathCameraComponent::OnLevelSequenceFinished() {
}


