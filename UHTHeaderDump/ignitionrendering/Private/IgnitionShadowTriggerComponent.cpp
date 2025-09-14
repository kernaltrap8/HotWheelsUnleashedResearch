#include "IgnitionShadowTriggerComponent.h"

UIgnitionShadowTriggerComponent::UIgnitionShadowTriggerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bActivateOnBeginPlay = false;
    this->ShadowTriggerTag = TEXT("ShadowTriggerActor");
    this->ShadowTriggerLightTag = TEXT("ShadowTriggerLight");
}


