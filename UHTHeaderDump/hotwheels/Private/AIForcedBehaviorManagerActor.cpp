#include "AIForcedBehaviorManagerActor.h"

AAIForcedBehaviorManagerActor::AAIForcedBehaviorManagerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->UpOffset = 100.00f;
    this->Radius = 600.00f;
    this->Segments = 64;
}

void AAIForcedBehaviorManagerActor::DrawUserDataPoints() {
}


