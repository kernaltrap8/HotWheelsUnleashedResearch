#include "IgnitionSaveSpeedDebugComponent.h"

UIgnitionSaveSpeedDebugComponent::UIgnitionSaveSpeedDebugComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DirectoryPath = TEXT("C:/users/steamuser/Documents/");
}

FString UIgnitionSaveSpeedDebugComponent::SetupFilename_Implementation(int32 Lap) {
    return TEXT("");
}

void UIgnitionSaveSpeedDebugComponent::OnRaceStart(AIgnitionGameplayCompetition* Competition) {
}

void UIgnitionSaveSpeedDebugComponent::OnRaceRestart() {
}

void UIgnitionSaveSpeedDebugComponent::OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}


