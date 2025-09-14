#include "ClutchFeathering.h"

FClutchFeathering::FClutchFeathering() {
    this->bEnable = false;
    this->ClutchFeatheringMaxRPMFactor = 0.00f;
    this->ClutchFeatheringPeakTorqueRPMFactor = 0.00f;
    this->ClutchFeatheringTargetRPMTolerance = 0.00f;
    this->ClutchFeatheringTargetRPMExitTolerance = 0.00f;
    this->ClutchFeatheringThrottleCap = 0.00f;
    this->ClutchFeatheringMinSlip = 0.00f;
    this->ClutchFeatheringDeltaTime = 0.00f;
    this->ClutchFeatheringRPMRaiseFactor = 0.00f;
    this->ClutchFeatheringClutchReleaseFactor = 0.00f;
}

