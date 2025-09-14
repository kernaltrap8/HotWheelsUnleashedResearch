#include "IgnitionDodgeControlElementData.h"

UIgnitionDodgeControlElementData::UIgnitionDodgeControlElementData() {
    this->BehaviourEnabled = false;
    this->bBrakeEnabled = false;
    this->bAlwaysConsiderPlayer = true;
    this->AINumToConsider = 1;
    this->bUseAIBorders = false;
    this->bConsiderBorders = false;
    this->BorderDistance = 100.00f;
    this->BorderLookAheadTime = 0.00f;
    this->HeatPeak = 1.00f;
    this->HumanHeatPeak = -1.00f;
    this->MinHeatValueToConsider = 0.05f;
    this->TimeToReachThreshold = 0.50f;
    this->DistanceCollisionThreshold = 75.00f;
    this->SuggestedSpeedInfuence = 0.00f;
    this->FilterSpeed = 1.00f;
    this->FilterDecaySpeed = 1.00f;
    this->bDbgPrintHeatOnPlayer = false;
}


