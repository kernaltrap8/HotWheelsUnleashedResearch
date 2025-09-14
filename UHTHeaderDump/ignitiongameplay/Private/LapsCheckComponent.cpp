#include "LapsCheckComponent.h"

ULapsCheckComponent::ULapsCheckComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NumLaps = 0;
}

void ULapsCheckComponent::OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}


