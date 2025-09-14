#include "IgnitionMxRiderComponent.h"

UIgnitionMxRiderComponent::UIgnitionMxRiderComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MxBike = NULL;
    this->MxAirControl = NULL;
    this->MXBikeInputHandler = NULL;
}


