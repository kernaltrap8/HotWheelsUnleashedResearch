#include "IgnitionServiceScrubBehaviourData.h"

UIgnitionServiceScrubBehaviourData::UIgnitionServiceScrubBehaviourData() {
    this->MinRaceTime = -1.00f;
    this->MinJumpDeltaDistance = 10.00f;
    this->MaxJumpDeltaDistance = 200.00f;
    this->MinSpeedThreshold = 700.00f;
    this->DefaultMinScrubTime = 0.50f;
    this->DefaultMaxScrubTime = 0.80f;
    this->EndScrubTimeFlightPercent = 0.50f;
    this->DirectionAngleThreshold = 0.35f;
    this->MaxScrubTimeOnGround = 3.00f;
    this->MaxJumpDistanceOnGround = 500.00f;
    this->AngleThreshold = 0.17f;
    this->MaxPerpendicularAngleThreshold = 1.57f;
}


