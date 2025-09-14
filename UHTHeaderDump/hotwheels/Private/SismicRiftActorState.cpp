#include "SismicRiftActorState.h"

FSismicRiftActorState::FSismicRiftActorState() {
    this->Status = ESismicRiftActorStatus::Idle;
    this->StatusStartTime = 0.00f;
    this->PatternIdx = 0;
}

