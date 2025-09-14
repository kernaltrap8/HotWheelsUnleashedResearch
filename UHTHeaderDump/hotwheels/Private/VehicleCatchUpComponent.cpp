#include "VehicleCatchUpComponent.h"

UVehicleCatchUpComponent::UVehicleCatchUpComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultValue = 1.00f;
    this->BoostElement = NULL;
    this->RaceResultManager = NULL;
    this->TuningComponent = NULL;
    this->bTimedCompetition = false;
}


