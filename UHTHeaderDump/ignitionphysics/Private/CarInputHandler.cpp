#include "CarInputHandler.h"

UCarInputHandler::UCarInputHandler(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("CarInputHandler");
    this->SteeringWheelEnabled = false;
    this->SteeringWheelSteerLinearity = 1.00f;
    this->SteeringWheelSteerDeadzone = 0.00f;
    this->SteeringWheelThrottleLeverLinearity = 1.00f;
    this->SteeringWheelThrottleLeverDeadzone = 0.00f;
    this->SteeringWheelBrakeLeverLinearity = 1.00f;
    this->SteeringWheelBrakeLeverDeadzone = 0.00f;
    this->SteeringWheelClutchLeverLinearity = 1.00f;
    this->SteeringWheelClutchLeverDeadzone = 0.00f;
    this->SteerAssistEnabled = true;
    this->SteerMultiplier = 1.10f;
    this->SpeedMultiplier = 1.00f;
    this->CountersteerRealignReduction = 0.00f;
    this->SteerSpeedResponseFactor = 2.00f;
    this->RealignSpeedFactor = 3.00f;
    this->ManualClutch = false;
    this->UseHShifter = false;
    this->ShifterChangeTime = 0.00f;
    this->ShifterClutchTime = 0.00f;
    this->SteeringWheelsGripPeak = 0.00f;
    this->SteeringWheelsGripThreshold = 0.00f;
    this->CurrentSteerRange = 0.00f;
}


