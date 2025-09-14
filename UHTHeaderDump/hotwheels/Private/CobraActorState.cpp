#include "CobraActorState.h"

FCobraActorState::FCobraActorState() {
    this->Status = ECobraHeadActorStatus::Opening;
    this->FullCycleDuration = 0.00f;
    this->MaxMouthAperture = 0.00f;
}

