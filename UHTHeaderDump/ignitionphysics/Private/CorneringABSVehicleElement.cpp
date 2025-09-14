#include "CorneringABSVehicleElement.h"

UCorneringABSVehicleElement::UCorneringABSVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("CorneringABSVehicleElement");
    this->ABSIntensity = 1.00f;
    this->ABSOffIntensity = 0.00f;
    this->bApplyABSOnHandbrake = false;
    this->bEnableBrakeModulation = false;
    this->bBrakeModulationDirectlyApplied = false;
    this->BrakeModulationIntensity = 0.00f;
    this->BrakeModulationSpeedThreshold = 0.00f;
    this->BrakeModulationNormalizedLeanThreshold = 0.00f;
    this->BrakeModulationLeanSpeedThreshold = 0.00f;
    this->BrakeModulationYawThreshold = 0.00f;
}


