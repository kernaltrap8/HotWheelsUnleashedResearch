#include "IgnitionCosmeticVehicleComponent.h"

UIgnitionCosmeticVehicleComponent::UIgnitionCosmeticVehicleComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PilotSocketName = TEXT("SOCKET_PILOT");
    this->AttachedPilotActor = NULL;
}

void UIgnitionCosmeticVehicleComponent::Uninitialize() {
}

void UIgnitionCosmeticVehicleComponent::Refresh() {
}

void UIgnitionCosmeticVehicleComponent::Initialize() {
}

FVector UIgnitionCosmeticVehicleComponent::GetSplinePosition(float Offset) const {
    return FVector{};
}

AActor* UIgnitionCosmeticVehicleComponent::GetAttachedPilotActor() {
    return NULL;
}


