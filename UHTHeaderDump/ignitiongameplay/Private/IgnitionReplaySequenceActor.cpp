#include "IgnitionReplaySequenceActor.h"
#include "ReplaySequence.h"

AIgnitionReplaySequenceActor::AIgnitionReplaySequenceActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ReplaySequence = CreateDefaultSubobject<UReplaySequence>(TEXT("ReplaySequence"));
}


