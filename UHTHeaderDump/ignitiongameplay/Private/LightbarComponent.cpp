#include "LightbarComponent.h"

ULightbarComponent::ULightbarComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LightControlVehicleStates.AddDefaulted(1);
    this->bConsiderDuringAutodrive = false;
    this->EnableDebugDraw = false;
    this->VehiclePawn = NULL;
    this->PlayerController = NULL;
}


