#include "IgnitionAkComponent.h"

UIgnitionAkComponent::UIgnitionAkComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DeactivationDistance = -1.00f;
    this->bAutoPlayEvent = false;
}


