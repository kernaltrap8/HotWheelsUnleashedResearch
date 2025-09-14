#include "IgnitionAmbienceAudioWwiseComponent.h"

UIgnitionAmbienceAudioWwiseComponent::UIgnitionAmbienceAudioWwiseComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RTPC_RainIntensity = TEXT("Rain");
    this->RTPC_ThunderIntensity = TEXT("Thunder");
    this->RTPC_WindIntensity = TEXT("Wind");
    this->RTPC_DayTime = TEXT("DayTime");
}


