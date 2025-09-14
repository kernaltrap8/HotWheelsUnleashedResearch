#include "GameFollowTargetCameraBehavior.h"
#include "GameFollowTargetCameraParams.h"

UGameFollowTargetCameraBehavior::UGameFollowTargetCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Params2 = CreateDefaultSubobject<UGameFollowTargetCameraParams>(TEXT("Params2"));
}


