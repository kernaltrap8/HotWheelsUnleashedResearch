#include "FollowTargetCameraConfig.h"
#include "FollowTargetCameraParams.h"

UFollowTargetCameraConfig::UFollowTargetCameraConfig() {
    this->Params = CreateDefaultSubobject<UFollowTargetCameraParams>(TEXT("Params"));
}


