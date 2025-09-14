#include "IgnitionMassSpringComponent.h"

UIgnitionMassSpringComponent::UIgnitionMassSpringComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->Elasticity = 0.00f;
    this->GravityScale = 0.00f;
    this->Damping = 0.00f;
    this->PreHeatDuration = 0.00f;
    this->NumSpringsX = 0;
    this->NumSpringsZ = 0;
    this->NetHeight = 0.00f;
    this->CableDiameter = 0.00f;
    this->CableSides = 0;
    this->TextureScaleU = 0.00f;
    this->TextureScaleV = 0.00f;
    this->EnablePhysicsSimultation = false;
    this->EnableEnvironmentCollisions = false;
    this->MaxSimulationDistance = 0.00f;
    this->Shape = EMassSpringMode::Cable;
    this->BreakThreshold = 0.00f;
    this->BrokenNetPercentage = 0.00f;
    this->BrokenSpringPercentage = 0.00f;
    this->IntegrationTime = 0.00f;
    this->Tuning = NULL;
    this->RestLengthStructuralSpringsU = 0.00f;
    this->RestLengthStructuralSpringsV = 0.00f;
    this->RestLengthSheerSpring = 0.00f;
}

void UIgnitionMassSpringComponent::SaveInitialState() {
}

void UIgnitionMassSpringComponent::ResetInitialState() {
}

void UIgnitionMassSpringComponent::OnEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void UIgnitionMassSpringComponent::OnBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void UIgnitionMassSpringComponent::InitializeState() {
}

void UIgnitionMassSpringComponent::DebugSimulation() {
}


