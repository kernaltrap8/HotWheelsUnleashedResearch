#include "SmartBrakeControlElementData.h"

USmartBrakeControlElementData::USmartBrakeControlElementData() {
    this->MaxThrottleTTR = 6.00f;
    this->NoThrottleTTR = 4.00f;
    this->MinBrakeTTR = 4.00f;
    this->MaxBrakeTTR = 2.00f;
    this->CollisionCapsuleHorizontal = 300.00f;
    this->SphereOffsetFromCenter = 100.00f;
    this->RadiusMinSeparation = 250.00f;
    this->MaxDistanceCollision = 1000.00f;
    this->MaxDistanceOpponent = 1000.00f;
    this->MaxSubdivions = 5;
}


