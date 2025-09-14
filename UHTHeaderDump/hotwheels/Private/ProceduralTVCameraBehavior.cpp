#include "ProceduralTVCameraBehavior.h"

UProceduralTVCameraBehavior::UProceduralTVCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LookAheadDistance = 10000.00f;
    this->MaxDistance = 5000.00f;
    this->MinDistance = 1000.00f;
    this->ChangeCameraDistanceFactor = 1.20f;
    this->SphereRadius = 100.00f;
}


