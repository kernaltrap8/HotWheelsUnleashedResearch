#include "HeatAvoidanceControlElementData.h"

UHeatAvoidanceControlElementData::UHeatAvoidanceControlElementData() {
    this->bEnableSteer = true;
    this->bEnableBrake = true;
    this->MinimumSpeedToBrake = 30.00f;
    this->bEnableThrottleRelease = false;
    this->bAhead = true;
    this->bBack = false;
    this->MaxDistanceAhead = 20000.00f;
    this->MaxDistanceBack = 20000.00f;
    this->bEnableFlanked = false;
    this->BikeLength = 200.00f;
    this->MaxDistanceFlanked = 100.00f;
    this->RootOffset = 0.00f;
    this->OpponentsPeak = 1.00f;
    this->OpponentsLongitudinalFactor = 0.01f;
    this->OpponentsLateralFactor = 1.00f;
    this->OpponentsPeakOBD = 1.00f;
    this->OpponentsLongitudinalOBD = 0.01f;
    this->OpponentsLateralOBD = 0.01f;
    this->bEnableMergeOpponentWithBorders = false;
    this->MaxMergeDistance = 50.00f;
    this->bEnableSmoothDeltaSpeed = false;
    this->bEnableAvoidBorders = false;
    this->bEnableAbsoluteBorders = false;
    this->BorderBaseMultiplier = 1.00f;
    this->BorderExponentMultiplier = 1.00f;
    this->bEnableDynamicLateral = false;
    this->SetHeatValueToBlackboard = false;
    this->HeatValueBlackboardKey = TEXT("HeatAvoidance");
}


