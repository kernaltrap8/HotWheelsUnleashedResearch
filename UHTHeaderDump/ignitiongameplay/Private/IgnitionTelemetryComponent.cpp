#include "IgnitionTelemetryComponent.h"

UIgnitionTelemetryComponent::UIgnitionTelemetryComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TargetPort = -1;
    this->LocalPlayerController = NULL;
    this->Debug = false;
}

void UIgnitionTelemetryComponent::OnVehicleStateChanged(AIgnitionVehiclePawn* Pawn) {
}


