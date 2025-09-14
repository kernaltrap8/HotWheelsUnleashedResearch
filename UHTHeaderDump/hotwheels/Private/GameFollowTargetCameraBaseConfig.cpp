#include "GameFollowTargetCameraBaseConfig.h"
#include "GameFollowTargetCameraBaseParams.h"

UGameFollowTargetCameraBaseConfig::UGameFollowTargetCameraBaseConfig() {
    this->Params = CreateDefaultSubobject<UGameFollowTargetCameraBaseParams>(TEXT("Params"));
}


