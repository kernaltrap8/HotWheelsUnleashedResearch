#include "IgnitionTestGameMode.h"
#include "IgnitionCompetitor.h"
#include "IgnitionLoadStreamableLevelsFsmStateBehavior.h"

AIgnitionTestGameMode::AIgnitionTestGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HumanCompetitorClass = AIgnitionCompetitor::StaticClass();
    this->LoadStreamableLevelsFsmStateBehaviorClass = UIgnitionLoadStreamableLevelsFsmStateBehavior::StaticClass();
    this->BikeCustomization = NULL;
    this->RiderCustomization = NULL;
    this->HumanCompetitor = NULL;
    this->LoadStreamableLevelsFsmStateBehavior = NULL;
}

void AIgnitionTestGameMode::PreLoadLevels() {
}

void AIgnitionTestGameMode::ParseCommandLine() {
}

void AIgnitionTestGameMode::OnAllLevelsLoaded() {
}

void AIgnitionTestGameMode::ExecuteWeatherSetup_Implementation(float InDeltaTime) {
}

void AIgnitionTestGameMode::ExecuteVehicleAndRiderSpawn_Implementation(float InDeltaTime) {
}

void AIgnitionTestGameMode::ExecuteVehicleAndRiderSetup_Implementation(float InDeltaTime) {
}

void AIgnitionTestGameMode::ExecuteTerrainSetup_Implementation(float InDeltaTime) {
}

void AIgnitionTestGameMode::ExecuteRace_Implementation(float InDeltaTime) {
}

void AIgnitionTestGameMode::ExecuteLevelLoading_Implementation(float InDeltaTime) {
}

void AIgnitionTestGameMode::ExecuteGameplaySetup_Implementation(float InDeltaTime) {
}

void AIgnitionTestGameMode::ExecuteCustomizationWaiting_Implementation(float InDeltaTime) {
}

void AIgnitionTestGameMode::ExecuteCustomizationRequest_Implementation(float InDeltaTime) {
}


