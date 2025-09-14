#include "GameFollowTargetCameraConfig.h"
#include "GameFollowTargetCameraParams.h"

UGameFollowTargetCameraConfig::UGameFollowTargetCameraConfig() {
    this->Params2 = CreateDefaultSubobject<UGameFollowTargetCameraParams>(TEXT("Params2"));
}


