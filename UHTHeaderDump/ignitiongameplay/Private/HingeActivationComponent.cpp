#include "HingeActivationComponent.h"

UHingeActivationComponent::UHingeActivationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxActiveDetachedParts = 8;
    this->MaxAIDetachableParts = 8;
}

void UHingeActivationComponent::SimplifyForAi() {
}

void UHingeActivationComponent::EnableDamage_Implementation() {
}

void UHingeActivationComponent::DisableDamage_Implementation() {
}


