#include "DragonActorState.h"

FDragonActorState::FDragonActorState() {
    this->Status = EDragonActorStatus::None;
    this->ActiveButton = 0;
    this->StatusStartTime = 0.00f;
    this->SubStatusStartTime = 0.00f;
    this->IdleStatusStartTime = 0.00f;
}

