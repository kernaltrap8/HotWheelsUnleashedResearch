#include "JumpFlightThrottleControlData.h"

UJumpFlightThrottleControlData::UJumpFlightThrottleControlData() {
    this->FlightPercentageToStart = 0.50f;
    this->MaxThrottleStrength = 1.00f;
    this->MaxBrakeStrength = 1.00f;
    this->AngleRange = 0.20f;
    this->AngleThreshold = 0.00f;
    this->FlightPercentageToFinalThrottle = 0.90f;
    this->ThrottleInput = 1.00f;
}


