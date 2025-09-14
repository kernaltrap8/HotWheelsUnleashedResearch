#include "IgnitionCollisionCheckerCameraBehavior.h"

UIgnitionCollisionCheckerCameraBehavior::UIgnitionCollisionCheckerCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseSpringArmAsCollisionStart = true;
    this->bUseFramedVehicleAsTarget = true;
    this->bIgnoreAllVehicles = false;
    this->bUseNormalForGroundCheck = false;
    this->RaycastDistanceFromGround = 100.00f;
    this->MinimumDistanceFromGround = 30.00f;
    this->ProbeSize = 12.00f;
    this->ProbeChannel = ECC_Camera;
    this->TerrainProbeChannel = ECC_Camera;
}


