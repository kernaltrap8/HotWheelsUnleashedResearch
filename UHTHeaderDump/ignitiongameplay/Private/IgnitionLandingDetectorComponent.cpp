#include "IgnitionLandingDetectorComponent.h"

UIgnitionLandingDetectorComponent::UIgnitionLandingDetectorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bEnableOnPlayersOnly = true;
    this->OwnerVehicle = NULL;
    this->OwnerBikeInputHandler = NULL;
}


