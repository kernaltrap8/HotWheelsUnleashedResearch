#include "IgnitionVehicleComponent.h"

UIgnitionVehicleComponent::UIgnitionVehicleComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PilotSocketName = TEXT("SOCKET_PILOT");
    this->WheelRotationCurve = NULL;
    this->Vehicle = NULL;
    this->PilotActor = NULL;
    this->bTraceAirborneDistance = false;
    this->AirborneSocketName = TEXT("SOCKET_AIRBORNE");
    this->performanceHandler = NULL;
}

void UIgnitionVehicleComponent::Uninitialize() {
}

void UIgnitionVehicleComponent::OnVehiclePawnRespawned(AIgnitionVehiclePawn* Sender) {
}

void UIgnitionVehicleComponent::Initialize() {
}

FVector UIgnitionVehicleComponent::GetSplinePosition(float Offset) const {
    return FVector{};
}

AActor* UIgnitionVehicleComponent::GetPilotActor() {
    return NULL;
}

void UIgnitionVehicleComponent::DetachPilot(AActor* InPilot) {
}

void UIgnitionVehicleComponent::AttachPilot(AActor* InPilot) {
}

void UIgnitionVehicleComponent::AssignPilot(AActor* InPilot) {
}


