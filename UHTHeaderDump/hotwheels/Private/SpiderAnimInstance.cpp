#include "SpiderAnimInstance.h"

USpiderAnimInstance::USpiderAnimInstance() {
    this->Status = ESpiderActorStatus::Idle;
    this->StatusTimer = 0.00f;
    this->ShootStatusTimer = 0.00f;
}


