#include "IgnitionAreaTriggerActor.h"

AIgnitionAreaTriggerActor::AIgnitionAreaTriggerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->VehicleSpeedThreshold = 2.00f;
    this->VehicleToCheck = NULL;
}

void AIgnitionAreaTriggerActor::OnButtonReleased(FName InActionName) {
}

void AIgnitionAreaTriggerActor::OnButtonPressed(FName InActionName) {
}


