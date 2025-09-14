#include "IgnitionSpringArmComponent.h"

UIgnitionSpringArmComponent::UIgnitionSpringArmComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->VerticalCameraLagSpeed = 0.00f;
    this->EnableVerticalLagLimit = false;
    this->VerticalLagLimit = 0.00f;
    this->MinimumGroundDistance = 30.00f;
    this->CheckGroundDistance = 100.00f;
    this->LagOnInterestFactor = 0.00f;
    this->EnableSteerEffect = false;
    this->EnableSteerEffectWhenFlying = false;
    this->EnableSteerEffectWhenScrubbing = false;
    this->VelocityDirectionFactor = 0.00f;
    this->IsComponentActive = true;
    this->LookRotatorLag = 5.00f;
}

void UIgnitionSpringArmComponent::ResetArmLocation() {
}


