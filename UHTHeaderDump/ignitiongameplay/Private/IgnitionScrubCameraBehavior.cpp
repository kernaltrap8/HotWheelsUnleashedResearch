#include "IgnitionScrubCameraBehavior.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=ECameraBehaviorApplyGroup -FallbackName=ECameraBehaviorApplyGroup

UIgnitionScrubCameraBehavior::UIgnitionScrubCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CameraBehaviorApplyGroup = ECameraBehaviorApplyGroup::EBeforeGetCameraView;
    this->VelocityVectorMaxBlendValue = 1.00f;
}


