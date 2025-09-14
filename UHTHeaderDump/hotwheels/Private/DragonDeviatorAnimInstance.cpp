#include "DragonDeviatorAnimInstance.h"

UDragonDeviatorAnimInstance::UDragonDeviatorAnimInstance() {
    this->CurrentState = EDragonDeviatorActorState::None;
    this->AnimPercTime = 1.00f;
}

ADragonDeviatorActor* UDragonDeviatorAnimInstance::GetDragonDeviator() {
    return NULL;
}


