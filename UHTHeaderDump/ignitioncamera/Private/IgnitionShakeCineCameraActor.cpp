#include "IgnitionShakeCineCameraActor.h"

AIgnitionShakeCineCameraActor::AIgnitionShakeCineCameraActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ShakeClass = NULL;
    this->ShakeScale = 1.00f;
    this->ShakePlaySpace = ECameraShakePlaySpace::CameraLocal;
}


