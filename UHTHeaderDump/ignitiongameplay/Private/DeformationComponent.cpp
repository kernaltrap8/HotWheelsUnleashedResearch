#include "DeformationComponent.h"

UDeformationComponent::UDeformationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LinkIterations = 3;
    this->MinImpulse = 5000.00f;
    this->ImpactOffset = 25.00f;
    this->MinDamage = 0.05f;
    this->ImpulseToDamage = 0.25f;
    this->ImpulseDistanceWeight = 0.50f;
    this->MinImpactRadius = 20.00f;
    this->MaxImpactRadius = 100.00f;
    this->MaxImpulse = 2000000.00f;
    this->MaxCumulativeDamage = 1.50f;
    this->PropagationDistanceWeight = 0.80f;
    this->PropagationDirectionalWeight = 0.30f;
    this->PropagationMaxDirectionalDegree = 220.00f;
    this->PropagationDamageDistance = 50.00f;
}

void UDeformationComponent::OnRegister() {
}


