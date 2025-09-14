#include "InputHandler.h"

UInputHandler::UInputHandler(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("InputHandler");
    this->SteerPow = 1.00f;
    this->SteerK = 400.00f;
    this->SteerDamp = 70.00f;
    this->SteerMaxSpeed = 0.00f;
    this->SteerIntegrationSpeedMultiplier = 1.00f;
    this->PreventGearUpChangeThrottleFactor = 0.00f;
    this->PreventGearUpChangeThrottleLinearity = 2.00f;
    this->PreventGearDownChangeThrottleFactor = 0.00f;
    this->PreventGearDownChangeThrottleLinearity = 2.00f;
    this->GearUpChangeTime = 0.10f;
    this->GearDownChangeTime = 0.30f;
    this->ReleaseThrottleOnShift = false;
    this->ModulateThrottleOnUpShift = true;
    this->GearWhenStopped = 0;
    this->GearChangeOverLimitEnabled = true;
    this->OverLimitMinChangeSpeed = 10.00f;
    this->OverLimitChangeTime = 1.00f;
    this->OverLimitChangeTimeThreshold = 0.50f;
    this->OverLimitRpmPercentage = 0.99f;
    this->AutomaticGearOverrideTime = 0.50f;
    this->NeutralGearMaxSpeed = 50.00f;
    this->ChangeUpMinSpeed = 10.00f;
    this->PressClutchOnHandbrake = false;
    this->AutomaticTransmission = true;
    this->ClucthMinRPMPercentage = 0.40f;
    this->ClucthMaxRPMPercentage = 0.70f;
    this->JoinedBrakesFactor = 0.00f;
    this->JoinedBrakesFrontFactor = 0.00f;
    this->JoinedBrakesRearFactor = 0.00f;
    this->MaxThrottleInReverse = 1.00f;
    this->ApplyBrakeWithNoInputInReverse = true;
    this->EnableReverseOnlyWhenStopped = false;
    this->EnableReversePressingBrakeWhenStopped = false;
    this->BurnoutMinSpeed = 5.00f;
    this->IsAccelerating = false;
    this->IsBraking = false;
    this->IsUsingHandbrake = false;
    this->IsPressingClutch = false;
    this->IsInReverse = false;
    this->IsAtLowSpeed = true;
    this->IsDoingBurnout = false;
    this->HasStopped = true;
    this->InStartingSequence = false;
    this->RequestingReverse = false;
    this->DetachInput = false;
    this->UsingSteeringWheel = false;
    this->TotalGearChangeTime = 0.00f;
    this->TimeSinceLastGearChange = 0.00f;
    this->TimeOverLimit = 0.00f;
    this->ClutchChangeTime = 0.00f;
    this->ClutchFeatheringTimer = 0.00f;
    this->bChangedUp = false;
    this->NoGearChangeTimer = 0.00f;
    this->ReverseTimer = 0.00f;
    this->PreventGearUpChangeFactor = 0.00f;
    this->PreventGearDownChangeFactor = 0.00f;
}

bool UInputHandler::HasReverse() {
    return false;
}


