#include "TRexActorLocalState.h"

FTRexActorLocalState::FTRexActorLocalState() {
    this->Status = ETRexActorStatus::None;
    this->AnimationStatus = ETRexAnimationStatus::Idle;
}

