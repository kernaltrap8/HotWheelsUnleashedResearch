#include "GearChangePoints.h"

FGearChangePoints::FGearChangePoints() {
    this->ChangeUp = 0.00f;
    this->ChangeDown = 0.00f;
    this->ChangeUpWithThrottle = 0.00f;
    this->ChangeDownWithThrottle = 0.00f;
    this->ManualChangeDownLimit = 0.00f;
    this->ChangeUpTolerance = 0.00f;
    this->ChangeDownTolerance = 0.00f;
}

