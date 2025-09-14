#include "AutoBrakeRidingHelps.h"

UAutoBrakeRidingHelps::UAutoBrakeRidingHelps() {
    this->SuggestedSpeedLookAheadTime = 0.25f;
    this->SuggestedSpeedScale = 1.00f;
    this->ThrottleMinDeltaSpeed = 0.00f;
    this->ThrottleMaxDeltaSpeed = 100.00f;
    this->BrakeMinDeltaSpeed = 100.00f;
    this->BrakeMaxDeltaSpeed = 200.00f;
    this->OutOfTrackDisabled = false;
    this->OutOfTrackThreashold = 200.00f;
    this->DisableOnPitLane = false;
    this->PitLaneTag = TEXT("PitLaneSpline");
}

void UAutoBrakeRidingHelps::CheckPitLaneOnSwitch(const UIgnitionSplineComponent* PreviousSpline, const UIgnitionSplineComponent* NextSpline) {
}


