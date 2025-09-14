#include "IgnitionSaveTrackTimesDebugComponent.h"

UIgnitionSaveTrackTimesDebugComponent::UIgnitionSaveTrackTimesDebugComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DirectoryPath = TEXT("C:/users/steamuser/Documents/");
}

FString UIgnitionSaveTrackTimesDebugComponent::SetupFilename_Implementation() {
    return TEXT("");
}

void UIgnitionSaveTrackTimesDebugComponent::OnRaceStart(AIgnitionGameplayCompetition* Competition) {
}

void UIgnitionSaveTrackTimesDebugComponent::OnRaceRestart() {
}

void UIgnitionSaveTrackTimesDebugComponent::OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}

void UIgnitionSaveTrackTimesDebugComponent::OnEndCheckpoint(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints, AActor* InMarker) {
}


