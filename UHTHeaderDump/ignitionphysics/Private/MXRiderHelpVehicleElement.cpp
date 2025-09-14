#include "MXRiderHelpVehicleElement.h"

UMXRiderHelpVehicleElement::UMXRiderHelpVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("MXRiderHelpVehicleElement");
    this->ThrottleControlInterventionData.AddDefaulted(3);
    this->BrakeControlInterventionData.AddDefaulted(3);
    this->bEnableAutoRiderStartControl = false;
    this->AutoRiderStartPositionDry = 1.00f;
    this->AutoRiderStartPositionWet = 1.00f;
    this->AutoRiderStartSpeedLimit = 10.00f;
    this->AutoRiderStartSpeedThreshold = 50.00f;
    this->AutoRiderStartThrottleLimit = 0.80f;
    this->AutoRiderStartBrakeLimit = 0.20f;
    this->AutoRiderStartControlIntensity = 1.00f;
    this->bRiderStartControlActive = false;
}


