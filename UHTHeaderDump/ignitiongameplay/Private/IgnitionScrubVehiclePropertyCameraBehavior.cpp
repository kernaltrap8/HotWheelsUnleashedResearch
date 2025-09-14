#include "IgnitionScrubVehiclePropertyCameraBehavior.h"

UIgnitionScrubVehiclePropertyCameraBehavior::UIgnitionScrubVehiclePropertyCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bApplyBehaviorOnlyIfAirborne = true;
    this->bDebugPrintScrubValue = false;
}


