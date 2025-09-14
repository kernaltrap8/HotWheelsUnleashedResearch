#include "IgnitionLateReverbComponent.h"

UIgnitionLateReverbComponent::UIgnitionLateReverbComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseInsideVolume = false;
    this->LocalShapeComponent = NULL;
}


