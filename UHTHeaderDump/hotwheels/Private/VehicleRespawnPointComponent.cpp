#include "VehicleRespawnPointComponent.h"

UVehicleRespawnPointComponent::UVehicleRespawnPointComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FirstValidPointOffset = 1000.00f;
    this->RespawnCurve = NULL;
    this->RespawnCurveDistance = 0.00f;
    this->UnderRoadDistance = 50.00f;
    this->CurveFollower = NULL;
    this->RacelineManager = NULL;
    this->CheckpointComponent = NULL;
}

void UVehicleRespawnPointComponent::LapStarted(int32 Lap) {
}

void UVehicleRespawnPointComponent::LapFinished(int32 Lap) {
}

void UVehicleRespawnPointComponent::EnableCheckpointMissedCheck_Implementation(bool bEnable) {
}


