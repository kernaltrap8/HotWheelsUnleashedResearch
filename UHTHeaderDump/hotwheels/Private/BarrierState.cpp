#include "BarrierState.h"

FBarrierState::FBarrierState() {
    this->Status = EBarrierStatus::Idle;
    this->StatusStartTime = 0.00f;
}

