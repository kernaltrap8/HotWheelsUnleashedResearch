#include "IgnitionCompetitionGameMode.h"
#include "IgnitionGameModeSplineMarkerManager.h"
#include "Templates/SubclassOf.h"

AIgnitionCompetitionGameMode::AIgnitionCompetitionGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HUD = NULL;
    this->SpawnMarkerGroupTag = TEXT("StartingGrid");
    this->LimboPlayerStartTag = TEXT("LimboPlayerStart");
    this->RaceConfiguratorClass = NULL;
    this->bShouldPossessPawnUponSpawn = false;
    this->bSpawnDisconnectedCompetitors = true;
    this->MarkerManager = CreateDefaultSubobject<UIgnitionGameModeSplineMarkerManager>(TEXT("SplineMarkerManager"));
    this->RaceConfiguratorInstance = NULL;
    this->TableManager = NULL;
}

void AIgnitionCompetitionGameMode::UnpossessCompetitors() {
}

void AIgnitionCompetitionGameMode::UninitRace_Implementation() {
}

void AIgnitionCompetitionGameMode::TeleportVehicle(AIgnitionVehiclePawn* Vehicle, FTransform Location) {
}

void AIgnitionCompetitionGameMode::StartRace_Implementation() {
}

void AIgnitionCompetitionGameMode::SpawnVehiclesOnMarkers(TArray<FTransform>& Markers) {
}

void AIgnitionCompetitionGameMode::SpawnCompetitorsSplineTrackers_Implementation() {
}

void AIgnitionCompetitionGameMode::SpawnCompetitorsPawns_Implementation() {
}

void AIgnitionCompetitionGameMode::SpawnCompetitors_Implementation() {
}

void AIgnitionCompetitionGameMode::SetupRace_Implementation() {
}

void AIgnitionCompetitionGameMode::SetSplineTrackersEnabled(bool bEnabled) {
}

void AIgnitionCompetitionGameMode::RestartRace_Implementation() {
}

void AIgnitionCompetitionGameMode::ResetInitialState_Implementation() {
}

void AIgnitionCompetitionGameMode::PossessCompetitors_Implementation() {
}

void AIgnitionCompetitionGameMode::PlaceCompetitors_Implementation() {
}

void AIgnitionCompetitionGameMode::LaunchVehicleInRunningStart(AIgnitionVehiclePawn* VehiclePawn) {
}

void AIgnitionCompetitionGameMode::InitRace_Implementation() {
}

AIgnitionMarkerGroup* AIgnitionCompetitionGameMode::GetStartMarkerGroup() const {
    return NULL;
}

TArray<AIgnitionCompetitor*> AIgnitionCompetitionGameMode::GetOrderedCompetitors() {
    return TArray<AIgnitionCompetitor*>();
}

AIgnitionMarkerGroup* AIgnitionCompetitionGameMode::GetMarkerGroup(FName MarkerGroupTag) {
    return NULL;
}

AIgnitionCompetitionGameMode* AIgnitionCompetitionGameMode::GetIgnitionCompetitionGameMode(const UObject* WorldContextObject) {
    return NULL;
}

TSubclassOf<AController> AIgnitionCompetitionGameMode::GetDefaultAIControllerClass_Implementation(AIgnitionVehiclePawn* Vehicle) {
    return NULL;
}

AIgnitionGameplayCompetition* AIgnitionCompetitionGameMode::GetCurrentCompetition() const {
    return NULL;
}

void AIgnitionCompetitionGameMode::EndRace_Implementation() {
}

void AIgnitionCompetitionGameMode::EndLap_Implementation(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}

void AIgnitionCompetitionGameMode::EndCheckpoint_Implementation(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints, AActor* Marker) {
}

void AIgnitionCompetitionGameMode::CheatForceEndRace_Implementation() {
}

bool AIgnitionCompetitionGameMode::CanRespawn_Implementation() const {
    return false;
}

void AIgnitionCompetitionGameMode::BacktrackLap_Implementation(AIgnitionVehiclePawn* Vehicle, int32 Lap, int32 CompletedLaps) {
}

void AIgnitionCompetitionGameMode::AddPenalty_Implementation(AIgnitionVehiclePawn* Vehicle, float Time) {
}


