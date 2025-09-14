#include "IgnitionPilotPawn.h"

AIgnitionPilotPawn::AIgnitionPilotPawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->VehicleAudioComponent = NULL;
}



