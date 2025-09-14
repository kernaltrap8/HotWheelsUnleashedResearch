#include "AISlowDownBehaviorItemActor.h"

AAISlowDownBehaviorItemActor::AAISlowDownBehaviorItemActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxSpeed = 3000.00f;
    this->bForceDriftDisabled = true;
    this->bForceBrakeAllowed = true;
}


