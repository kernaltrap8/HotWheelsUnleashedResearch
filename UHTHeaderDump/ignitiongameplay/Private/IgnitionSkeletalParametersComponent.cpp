#include "IgnitionSkeletalParametersComponent.h"

UIgnitionSkeletalParametersComponent::UIgnitionSkeletalParametersComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bActivateComponent = true;
    this->bUseFrameSkipPerLod = false;
    this->bInterpolateSkippedFrames = true;
    this->bHideableFromScalabilitySettings = false;
    this->InitialPosition = 0.00f;
    this->QualityOverrideMultiplier = 1;
    this->SpecificSkeletalScalabilityNumber = 4;
    this->SpecificSkeletalScalabilityFrameSkip = 4;
    this->MaxAnimationDistance = 4000.00f;
    this->TickInterval = 0.03f;
}


