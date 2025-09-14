#include "IgnitionThirdPersonSpeedCameraBehavior.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=ECameraBehaviorApplyGroup -FallbackName=ECameraBehaviorApplyGroup

UIgnitionThirdPersonSpeedCameraBehavior::UIgnitionThirdPersonSpeedCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CameraBehaviorApplyGroup = ECameraBehaviorApplyGroup::EBeforeGetCameraView;
    this->VelocityVectorMaxBlendValueOnGround = 1.00f;
    this->VelocityVectorMaxBlendValueInAir = 1.00f;
    this->DistanceFromGround = 50.00f;
    this->EnablingSpeed = 10.00f;
    this->DisablingSpeed = 5.00f;
}


