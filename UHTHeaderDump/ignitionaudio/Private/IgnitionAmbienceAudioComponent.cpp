#include "IgnitionAmbienceAudioComponent.h"

UIgnitionAmbienceAudioComponent::UIgnitionAmbienceAudioComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TargetRainIntensityValue = 0.00f;
    this->TargetThunderIntensityValue = 0.00f;
    this->TargetWindIntensityValue = 0.00f;
    this->TargetNormalizedDayTimeValue = 0.00f;
}


