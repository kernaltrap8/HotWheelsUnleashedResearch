#include "TCSVehicleElement.h"

UTCSVehicleElement::UTCSVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("TCSVehicleElement");
    this->Intensity = 1.00f;
    this->OffIntensity = 0.00f;
    this->bTCSEngineModulation = false;
    this->bEnableThrottleModulation = false;
    this->bThrottleModulationDirectlyApplied = false;
    this->bThrottleModulationAppliedByElectronic = false;
    this->ThrottleModulationIntensity = 0.00f;
    this->LimiterIndex = -1;
    this->LimiterMaxSpeed = 3.60f;
    this->LaunchControlEnabled = true;
    this->LimiterActive = false;
    this->SpeedRatio = 0.00f;
}


