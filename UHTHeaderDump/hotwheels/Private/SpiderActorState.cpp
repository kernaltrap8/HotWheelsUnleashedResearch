#include "SpiderActorState.h"

FSpiderActorState::FSpiderActorState() {
    this->Status = ESpiderActorStatus::Idle;
    this->StatusStartTime = 0.00f;
}

