#include "IgnitionTextureStreamingVolume.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

AIgnitionTextureStreamingVolume::AIgnitionTextureStreamingVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->MaxDistance = 1000.00f;
    this->Delay = 0.00f;
    this->Duration = 15.00f;
    this->VolumeIndex = 0;
    this->VolumeSet = TEXT("StreamingVolumes");
    this->BoostFactor = 1.00f;
    this->CameraManager = NULL;
}


