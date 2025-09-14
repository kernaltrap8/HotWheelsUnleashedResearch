#include "InfiniteFallingSaviour.h"

UInfiniteFallingSaviour::UInfiniteFallingSaviour(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->MaxVelocityZ = 2700.00f;
    this->MaxFailedChecks = 1;
}


