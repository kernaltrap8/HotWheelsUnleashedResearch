#include "IgnitionAudioWwiseVoiceOverComponent.h"

UIgnitionAudioWwiseVoiceOverComponent::UIgnitionAudioWwiseVoiceOverComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AkComponent = NULL;
}

void UIgnitionAudioWwiseVoiceOverComponent::EndOfEvent(EAkCallbackType InCallbackType, UAkCallbackInfo* InCallbackInfo) {
}


