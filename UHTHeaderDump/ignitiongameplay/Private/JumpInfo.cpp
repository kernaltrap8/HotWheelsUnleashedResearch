#include "JumpInfo.h"

FJumpInfo::FJumpInfo() {
    this->JumpTotalDistance = 0.00f;
    this->JumpTotalTime = 0.00f;
    this->JumpLandingType = ELandingType::ENone;
    this->JumpLandingWheels = EFirstLandingWheels::ENone;
}

