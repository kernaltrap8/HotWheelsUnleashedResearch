#include "GameFreeCameraActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PostProcessComponent -FallbackName=PostProcessComponent

AGameFreeCameraActor::AGameFreeCameraActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Tags.AddDefaulted(1);
    this->bOverrideInitalPositionIfObstructed = false;
    this->bOverrideInitalRotationToLookAtTarget = false;
    this->CameraVerticalOffset = 300.00f;
    this->StillMotionBlurMaterialInterface = NULL;
    this->TiltShiftMaterial = NULL;
    this->StillMotionBlurPostProcessComponent = CreateDefaultSubobject<UPostProcessComponent>(TEXT("PostProcessStillMotionBlur"));
    this->StillMotionBlurMaterial = NULL;
    this->TiltShiftDynamicMat = NULL;
    this->FreeCameraComponent = NULL;
}

void AGameFreeCameraActor::SetRotationInputEnabled(bool InEnabled) {
}


