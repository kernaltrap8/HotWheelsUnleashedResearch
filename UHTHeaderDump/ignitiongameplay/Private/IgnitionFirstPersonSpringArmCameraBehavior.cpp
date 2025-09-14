#include "IgnitionFirstPersonSpringArmCameraBehavior.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=ECameraBehaviorApplyGroup -FallbackName=ECameraBehaviorApplyGroup

UIgnitionFirstPersonSpringArmCameraBehavior::UIgnitionFirstPersonSpringArmCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CameraBehaviorApplyGroup = ECameraBehaviorApplyGroup::EBeforeGetCameraView;
    this->ScubVelocityVectorMaxBlendValue = 0.00f;
}


