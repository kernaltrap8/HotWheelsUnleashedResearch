#include "IgnitionGhostComponent.h"

UIgnitionGhostComponent::UIgnitionGhostComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ReplayInstanceClass = NULL;
    this->GhostType = 0;
    this->GhostTrack = NULL;
    this->ReplayInstance = NULL;
}


