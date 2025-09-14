#include "IgnitionCrowdAudioComponent.h"

UIgnitionCrowdAudioComponent::UIgnitionCrowdAudioComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bEnableCheckByDistanceFromPawn = true;
    this->DistanceFromPawn = 30000.00f;
    this->TargetExcitementValue = 0.00f;
    this->TargetReactionValue = 0.00f;
}


