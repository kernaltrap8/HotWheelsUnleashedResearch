#include "IgnitionAudioWwiseFlexComponent.h"

UIgnitionAudioWwiseFlexComponent::UIgnitionAudioWwiseFlexComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RTPC_DFB = TEXT("DFB");
    this->bEnableDopplerOnSplitScreen = false;
    this->bEnableDFB = false;
    this->FramedPawn = NULL;
}


