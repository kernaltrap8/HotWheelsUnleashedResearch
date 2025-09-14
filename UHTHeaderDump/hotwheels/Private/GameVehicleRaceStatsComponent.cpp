#include "GameVehicleRaceStatsComponent.h"

UGameVehicleRaceStatsComponent::UGameVehicleRaceStatsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BoostElement = NULL;
    this->ArcadeCarInputHandler = NULL;
    this->GameVehicle = NULL;
    this->PhysicsVehicle = NULL;
    this->ResultItem = NULL;
    this->GameCurveFollower = NULL;
}

void UGameVehicleRaceStatsComponent::OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}

void UGameVehicleRaceStatsComponent::HoleshotAchieved(FName InCompetitorId) {
}


