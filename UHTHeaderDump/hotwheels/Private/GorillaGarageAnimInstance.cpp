#include "GorillaGarageAnimInstance.h"

UGorillaGarageAnimInstance::UGorillaGarageAnimInstance() {
    this->CurrentState = EGorillaGarageActorStatus::Idle;
    this->AnimPercTime = 1.00f;
    this->bLeftSide = false;
}

AGorillaGarageActor* UGorillaGarageAnimInstance::GetGorillaGarage() {
    return NULL;
}


