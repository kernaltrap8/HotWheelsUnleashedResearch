#include "IgnitionCrowdAudioWwiseComponent.h"

UIgnitionCrowdAudioWwiseComponent::UIgnitionCrowdAudioWwiseComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RTPC_CrowdExcitement = TEXT("CrowdExcitement");
    this->RTPC_CrowdReaction = TEXT("CrowdReaction");
}


