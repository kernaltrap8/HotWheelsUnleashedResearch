#include "IgnitionPlayerControllerRaceEventsComponent.h"

UIgnitionPlayerControllerRaceEventsComponent::UIgnitionPlayerControllerRaceEventsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UIgnitionPlayerControllerRaceEventsComponent::VehicleFinished(FName InCompetitorId) {
}

void UIgnitionPlayerControllerRaceEventsComponent::RaceWon(FName InCompetitorId) {
}

void UIgnitionPlayerControllerRaceEventsComponent::PostEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}

void UIgnitionPlayerControllerRaceEventsComponent::MandatoryLapsStarted(FName InCompetitorId) {
}

void UIgnitionPlayerControllerRaceEventsComponent::LastLapStarted(FName InCompetitorId) {
}

void UIgnitionPlayerControllerRaceEventsComponent::HoleshotAchieved(FName InCompetitorId) {
}

void UIgnitionPlayerControllerRaceEventsComponent::EndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}

void UIgnitionPlayerControllerRaceEventsComponent::EndCheckpoint(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints) {
}


