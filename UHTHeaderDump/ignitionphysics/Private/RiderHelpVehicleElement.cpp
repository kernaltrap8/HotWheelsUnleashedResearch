#include "RiderHelpVehicleElement.h"

URiderHelpVehicleElement::URiderHelpVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("RiderHelpVehicleElement");
    this->bEnableAutoRider = false;
    this->bEnableAutoRiderWhenAirborne = false;
    this->bCheckWheelContact = true;
    this->CheckWheelContactTolerance = 3.00f;
    this->bCheckRiderPositionInput = false;
    this->AutoRiderIntensity = 1.00f;
    this->AutoRiderMinSpeed = 10.00f;
    this->WeightLongitudinalInputDeadzone = 0.80f;
    this->RiderPositionInputDeadzone = 0.80f;
    this->AutoRiderPositionEngageSpeed = 0.00f;
    this->AutoRiderBurnoutPosition = 1.00f;
    this->AutoRiderTerrainInfluence = 0.00f;
    this->AutoRiderLookaheadTime = 0.00f;
    this->ManualRiderForwardPosition = 1.00f;
    this->ManualRiderBackwardPosition = -1.00f;
    this->ManualPositionEngageSpeed = 0.00f;
    this->bEnableRiderHelpWeightControl = false;
    this->AutoRiderWeightControlMultiplier = 1.00f;
    this->bEnableGForceWeightControl = false;
    this->GForceWeightControlMultiplier = 1.00f;
    this->TuckInPosition = 0.80f;
    this->bAutoTuckIn = false;
    this->AutoTuckInMinSpeed = 60.00f;
    this->AutoTuckInMaxLeanPercentage = 0.50f;
    this->AutoTuckInMinThrottle = 0.50f;
    this->AutoTuckInMaxBrake = 0.50f;
    this->bEnableRiderHelpThrottleControl = false;
    this->bApplyEngineThrottleModulation = false;
    this->AutoRiderThrottleControlMultiplier = 1.00f;
    this->bEnablePitchAngleElectronicThrottleModulation = false;
    this->bEnablePitchSpeedElectronicThrottleModulation = false;
    this->GForceWheelieThrottleControlMultiplier = 0.00f;
    this->bEnableGForceElectronicThrottleModulation = false;
    this->AutoRiderLaunchSpeedThreshold = 0.00f;
    this->LaunchThrottleControlMultiplier = 1.00f;
    this->ThrottleControlInterventionData.AddDefaulted(3);
    this->bEnableRiderHelpBrakeControl = false;
    this->bApplyBrakeModulation = false;
    this->AutoRiderBrakeControlMultiplier = 1.00f;
    this->bEnablePitchAngleElectronicBrakeModulation = false;
    this->bEnablePitchSpeedElectronicBrakeModulation = false;
    this->GForceStoppieBrakeControlMultiplier = 0.00f;
    this->bEnableGForceElectronicBrakeModulation = false;
    this->BrakeControlInterventionData.AddDefaulted(3);
    this->RiderAidPosition = 0.00f;
    this->PreviousRiderAidPosition = 0.00f;
    this->CurrentAutoRiderIntensity = 0.00f;
    this->ThrottleControlIntensity = 0.00f;
    this->BrakeControlIntensity = 0.00f;
}


