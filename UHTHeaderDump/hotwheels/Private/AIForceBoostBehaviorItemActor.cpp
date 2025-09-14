#include "AIForceBoostBehaviorItemActor.h"

AAIForceBoostBehaviorItemActor::AAIForceBoostBehaviorItemActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bForceBoostDisabled = false;
    this->BoostThresholdRefill = 3.00f;
}


