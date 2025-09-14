#include "IgnitionTargetComponentCameraBehavior.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=ECameraBehaviorApplyGroup -FallbackName=ECameraBehaviorApplyGroup

UIgnitionTargetComponentCameraBehavior::UIgnitionTargetComponentCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CameraBehaviorApplyGroup = ECameraBehaviorApplyGroup::EBeforeGetCameraView;
    this->bSearchOnRider = false;
}


