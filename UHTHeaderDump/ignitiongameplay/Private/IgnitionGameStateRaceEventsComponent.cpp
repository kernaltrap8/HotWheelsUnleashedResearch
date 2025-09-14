#include "IgnitionGameStateRaceEventsComponent.h"

UIgnitionGameStateRaceEventsComponent::UIgnitionGameStateRaceEventsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UIgnitionGameStateRaceEventsComponent::OnVehicleFinished_Implementation(FName InCompetitorId) {
}

void UIgnitionGameStateRaceEventsComponent::OnUninitRace_Implementation() {
}

void UIgnitionGameStateRaceEventsComponent::OnStartRace_Implementation(AIgnitionGameplayCompetition* InCompetition) {
}

void UIgnitionGameStateRaceEventsComponent::OnSetupRace_Implementation() {
}

void UIgnitionGameStateRaceEventsComponent::OnRestartRace_Implementation() {
}

void UIgnitionGameStateRaceEventsComponent::OnRaceWon_Implementation(FName InCompetitorId) {
}

void UIgnitionGameStateRaceEventsComponent::OnPostEndLap_Implementation(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}

void UIgnitionGameStateRaceEventsComponent::OnMandatoryLapsStarted_Implementation(FName InCompetitorId) {
}

void UIgnitionGameStateRaceEventsComponent::OnLastLapStarted_Implementation(FName InCompetitorId) {
}

void UIgnitionGameStateRaceEventsComponent::OnInitRace_Implementation() {
}

void UIgnitionGameStateRaceEventsComponent::OnHoleshotAchieved_Implementation(FName InCompetitorId) {
}

void UIgnitionGameStateRaceEventsComponent::OnEndRace_Implementation() {
}

void UIgnitionGameStateRaceEventsComponent::OnEndLap_Implementation(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}

void UIgnitionGameStateRaceEventsComponent::OnEndCheckpoint_Implementation(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints) {
}

void UIgnitionGameStateRaceEventsComponent::OnBacktrackLap_Implementation(FName InCompetitorId) {
}


