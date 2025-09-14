#include "DragonDeviatorActorStatus.h"

FDragonDeviatorActorStatus::FDragonDeviatorActorStatus() {
    this->State = EDragonDeviatorActorState::None;
    this->PhaseCurrentTime = 0.00f;
    this->PhaseTotTime = 0.00f;
}

