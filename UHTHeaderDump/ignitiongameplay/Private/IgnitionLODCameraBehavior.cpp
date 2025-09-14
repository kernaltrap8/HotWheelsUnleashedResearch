#include "IgnitionLODCameraBehavior.h"

UIgnitionLODCameraBehavior::UIgnitionLODCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MinLOD = 0;
    this->Target = NULL;
}


