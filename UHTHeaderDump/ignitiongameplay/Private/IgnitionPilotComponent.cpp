#include "IgnitionPilotComponent.h"

UIgnitionPilotComponent::UIgnitionPilotComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bTraceApexDistance = false;
    this->ApexSplineOrientationThreshold = 0.00f;
    this->ApexDistanceThreshold = 0.00f;
    this->ApexForwardOrientationThreshold = 0.00f;
    this->ApexDistanceBias = 0.00f;
    this->ApexVehicleSpeedCurve = NULL;
    this->VehicleActor = NULL;
    this->Vehicle = NULL;
    this->bUseSplineHeightForApex = false;
    this->performanceHandler = NULL;
}

void UIgnitionPilotComponent::Uninitialize() {
}

void UIgnitionPilotComponent::OnVehicleRespawned(UIgnitionVehicleComponent* Sender) {
}

void UIgnitionPilotComponent::Initialize() {
}

void UIgnitionPilotComponent::GetOut() {
}

void UIgnitionPilotComponent::GetIn() {
}

void UIgnitionPilotComponent::Construct(AActor* InVehicleActor) {
}

void UIgnitionPilotComponent::AssignToVehicle(AActor* InVehicle) {
}


