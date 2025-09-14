#include "IgnitionFallRespawnActivityObjectiveCheckComponent.h"

UIgnitionFallRespawnActivityObjectiveCheckComponent::UIgnitionFallRespawnActivityObjectiveCheckComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FallObjectiveId = TEXT("Fall");
    this->RespawnObjectiveId = TEXT("Respawn");
    this->OwnerBikeInputHandler = NULL;
}


