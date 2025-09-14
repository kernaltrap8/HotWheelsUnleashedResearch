#include "IgnitionCameraModifierBehavior.h"

UIgnitionCameraModifierBehavior::UIgnitionCameraModifierBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GlobalMultiplier = 1.00f;
    this->GlobalEnableCriticalBehaviorFunctions = false;
    this->Slots.AddDefaulted(1);
    this->VehicleMovement = NULL;
    this->BikeInputHandlerComponent = NULL;
    this->MotorbikeBikeInputHandlerComponent = NULL;
}


