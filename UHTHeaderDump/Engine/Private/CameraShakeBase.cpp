#include "CameraShakeBase.h"

UCameraShakeBase::UCameraShakeBase() {
    this->bSingleInstance = false;
    this->ShakeScale = 1.00f;
    this->CameraManager = NULL;
}


