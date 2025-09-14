#include "IndyTrapActorState.h"

FIndyTrapActorState::FIndyTrapActorState() {
    this->Status = EIndyTrapActorStatus::Idle;
    this->StatusStartTime = 0.00f;
    this->PatternIdx = 0;
}

