#include "IgnitionCameraBehavior.h"

UIgnitionCameraBehavior::UIgnitionCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->IsEnabled = true;
    this->CameraBehaviorApplyGroup = ECameraBehaviorApplyGroup::EAfterGetCameraView;
    this->CameraBehaviorPriority = 100;
    this->ParentCamera = NULL;
}

void UIgnitionCameraBehavior::HitDependingBegin(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit) {
}


