#include "FollowTargetCameraBehavior.h"
#include "FollowTargetCameraParams.h"

UFollowTargetCameraBehavior::UFollowTargetCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Params = CreateDefaultSubobject<UFollowTargetCameraParams>(TEXT("Params"));
    this->Config = NULL;
    this->UseConfig = false;
    this->OnGroundFactor = 1.00f;
    this->WorldHeightOffset = 0.00f;
    this->OnGroundTransitionSpeed = 1.00f;
    this->DirVelocityAirborneFactor = 1.00f;
    this->RollAngleFactor = 1.00f;
    this->bCheckTerrainNormal = true;
    this->UpVectorAccuracy = 5.00f;
    this->VerticalAngleAccuracy = 1.00f;
    this->HorizontalAngleAccuracy = 1.00f;
    this->RollAngleAccuracy = 0.00f;
    this->ValidSpeedLimit = 500.00f;
    this->bUsePhysicsTime = false;
    this->TargetDelay = 0.00f;
}


