#include "IgnitionReplaySequencesManagerComponent.h"

UIgnitionReplaySequencesManagerComponent::UIgnitionReplaySequencesManagerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ReplaySequencesTag = TEXT("ReplaySequence");
    this->m_pSequenceData = NULL;
}


