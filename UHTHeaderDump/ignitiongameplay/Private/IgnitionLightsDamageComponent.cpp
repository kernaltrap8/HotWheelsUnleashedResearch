#include "IgnitionLightsDamageComponent.h"

UIgnitionLightsDamageComponent::UIgnitionLightsDamageComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FrontLightsDamageTresholdRatio = 0.90f;
    this->RearLightsDamageTresholdRatio = 0.70f;
}

void UIgnitionLightsDamageComponent::EnableDamage_Implementation() {
}

void UIgnitionLightsDamageComponent::DisableDamage_Implementation() {
}


