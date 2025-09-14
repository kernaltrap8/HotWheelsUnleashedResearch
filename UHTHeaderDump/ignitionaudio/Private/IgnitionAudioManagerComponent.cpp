#include "IgnitionAudioManagerComponent.h"

UIgnitionAudioManagerComponent::UIgnitionAudioManagerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ManagerMode = EIgnitionAudioManagerComponentMode::EAlwaysActive;
}


