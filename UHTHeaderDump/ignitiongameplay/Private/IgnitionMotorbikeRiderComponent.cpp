#include "IgnitionMotorbikeRiderComponent.h"

UIgnitionMotorbikeRiderComponent::UIgnitionMotorbikeRiderComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseSplineHeightForApex = true;
    this->MotorbikeInputHandler = NULL;
    this->VehicleMovementComponent = NULL;
}


