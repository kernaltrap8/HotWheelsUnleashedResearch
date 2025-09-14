#include "IgnitionTimeAndLapsCheckComponent.h"

UIgnitionTimeAndLapsCheckComponent::UIgnitionTimeAndLapsCheckComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxLaps = -1;
    this->FirstCompetitorLaps = 0;
    this->bAllLapsDone = false;
    this->bCheckAlsoNotCompletedLaps = false;
    this->TimeProgressWeight = 1.00f;
    this->LapsProgressWeight = 1.00f;
}

void UIgnitionTimeAndLapsCheckComponent::OnEndLap(AIgnitionVehiclePawn* InVehicle, int32 InLap, bool InCompleted) {
}


