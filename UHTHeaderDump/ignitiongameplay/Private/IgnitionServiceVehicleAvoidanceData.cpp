#include "IgnitionServiceVehicleAvoidanceData.h"

UIgnitionServiceVehicleAvoidanceData::UIgnitionServiceVehicleAvoidanceData() {
    this->SpeedFactor = 0.50f;
    this->MaxOpponentDistance = 1500.00f;
    this->MinBoundingPadding = 25.00f;
    this->MaxBoundingPadding = 50.00f;
    this->MaxFlankedPadding = 100.00f;
    this->OpponentBackPadding = 0.00f;
    this->MinBoundingPaddingTTRThreshold = 5.00f;
    this->MaxBoundingPaddingTTRThreshold = 2.00f;
    this->BorderLimit = 0.00f;
    this->TimeToReachThreshold = 7.00f;
    this->BlockingThresholdDistance = 100.00f;
    this->BlockSpeedLimitMinTimeToReach = 3.00f;
    this->BlockSpeedLimitMaxTimeToReach = 5.00f;
    this->RealDeltaTargetAppliedThreshold = 20.00f;
    this->SlowDownExponentialBase = -1.00f;
    this->SlowDownExponentMultiplier = 0.00f;
    this->SpeedLimitMultiplier = 1.00f;
    this->MinSpeedLimit = 270.00f;
    this->AheadDistanceThresholdToLimitSpeed = 50.00f;
    this->CollisionMaxBrakeTTR = 2.00f;
    this->CollisionMinBrakeTTR = 4.00f;
    this->CollisionNoThrottleTTR = 4.00f;
    this->CollisionMaxThrottleTTR = 6.00f;
    this->CollisionCapsuleHorizontal = 300.00f;
    this->CollisionCapsuleVertical = 300.00f;
    this->CollisionLocationOffset = 0.00f;
    this->SphereOffsetFromCenter = 100.00f;
    this->RadiusMinSeparation = 250.00f;
    this->SlowDownReferenceSpeedOffset = 0.00f;
    this->BoxProjection = false;
    this->bAvoidanceOnPlayerOnly = false;
}


