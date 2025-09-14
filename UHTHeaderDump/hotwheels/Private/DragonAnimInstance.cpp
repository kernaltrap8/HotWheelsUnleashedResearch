#include "DragonAnimInstance.h"

UDragonAnimInstance::UDragonAnimInstance() {
    this->Status = EDragonAnimationStatus::Idle;
    this->StatusTimer = 0.00f;
    this->ActiveButton = -1;
}


