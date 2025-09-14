#include "ParticlesSpawnerComponent.h"

UParticlesSpawnerComponent::UParticlesSpawnerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ParticlesManager = NULL;
    this->GameTimeService = NULL;
    this->performanceHandler = NULL;
}

void UParticlesSpawnerComponent::InitializeEffects() {
}


