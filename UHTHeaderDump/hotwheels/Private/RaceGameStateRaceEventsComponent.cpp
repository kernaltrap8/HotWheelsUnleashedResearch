#include "RaceGameStateRaceEventsComponent.h"

URaceGameStateRaceEventsComponent::URaceGameStateRaceEventsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void URaceGameStateRaceEventsComponent::OnRaceInitalizationCompleted() {
}

void URaceGameStateRaceEventsComponent::OnPerfectStartAchieved_Implementation(FName InCompetitorId) {
}

void URaceGameStateRaceEventsComponent::OnCheckpointStatusRestore_Implementation(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap) {
}


