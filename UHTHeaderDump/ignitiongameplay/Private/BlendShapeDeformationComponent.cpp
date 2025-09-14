#include "BlendShapeDeformationComponent.h"

UBlendShapeDeformationComponent::UBlendShapeDeformationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MinImpulse = 5000.00f;
    this->MaxImpulse = 2000000.00f;
    this->MinDamage = 0.05f;
    this->ImpulseToDamage = 0.25f;
    this->MaxDamageValue = 1.00f;
    this->ImpactVolumeOfInfluence = 5.00f;
    this->ExtendBlendShapeVolumeOfInfluence = 0.00f;
}

void UBlendShapeDeformationComponent::EnableDamage_Implementation() {
}

void UBlendShapeDeformationComponent::DisableDamage_Implementation() {
}


