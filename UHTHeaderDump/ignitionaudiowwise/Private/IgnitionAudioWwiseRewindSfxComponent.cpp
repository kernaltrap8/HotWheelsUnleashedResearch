#include "IgnitionAudioWwiseRewindSfxComponent.h"

UIgnitionAudioWwiseRewindSfxComponent::UIgnitionAudioWwiseRewindSfxComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EnterRewindEvent = NULL;
    this->ExitRewindEvent = NULL;
    this->RTPC_PlaySpeed = TEXT("RewindPlayBackSpeed");
    this->bUseSpatialAudio = false;
    this->AkComponent = NULL;
}


