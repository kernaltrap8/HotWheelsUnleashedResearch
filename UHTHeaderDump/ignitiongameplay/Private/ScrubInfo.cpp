#include "ScrubInfo.h"

FScrubInfo::FScrubInfo() {
    this->ScrubTotalDistance = 0.00f;
    this->ScrubTotalTime = 0.00f;
    this->ScrubLandingType = ELandingType::ENone;
    this->ScrubLandingWheels = EFirstLandingWheels::ENone;
}

