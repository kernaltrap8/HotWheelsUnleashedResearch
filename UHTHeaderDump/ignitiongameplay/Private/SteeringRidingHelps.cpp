#include "SteeringRidingHelps.h"

USteeringRidingHelps::USteeringRidingHelps() {
    this->DeltaZero = 500.00f;
    this->SpeedFactor = 0.60f;
    this->SpeedExponential = 1.00f;
    this->SuggestedSpeedLookAheadTime = 0.15f;
    this->Performance = 1.00f;
    this->RouteForkDistance = 0.00f;
    this->RouteForkMaxSpeed = 200.00f;
    this->bEnableSmoothing = true;
}


