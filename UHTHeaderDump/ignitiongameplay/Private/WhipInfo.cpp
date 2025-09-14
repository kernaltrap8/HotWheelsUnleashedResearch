#include "WhipInfo.h"

FWhipInfo::FWhipInfo() {
    this->WhipTotalDistance = 0.00f;
    this->WhipTotalTime = 0.00f;
    this->CurrentWhipAngle = 0.00f;
    this->MaxWhipAngle = 0.00f;
    this->WhipLandingType = ELandingType::ENone;
    this->WhipLandingWheels = EFirstLandingWheels::ENone;
}

