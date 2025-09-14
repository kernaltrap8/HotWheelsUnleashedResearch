#include "ESCVehicleElement.h"

UESCVehicleElement::UESCVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("ESCVehicleElement");
    this->MinSpeed = 15.00f;
    this->MaxSpeed = 50.00f;
    this->StartAngle = 2.00f;
    this->EndAngle = 20.00f;
    this->Linearity = 1.00f;
    this->HandbrakeTimer = 0.00f;
    this->Intensity = 1.00f;
    this->ThrottleReductionPercentage = 0.75f;
    this->OppositeBrakeIntensity = 0.50f;
    this->Intervening = false;
    this->InterveningIntensity = 0.00f;
    this->HandbrakePressTime = 0.00f;
}

bool UESCVehicleElement::OverrideESCValues_Implementation(float IntensityArg, float ThrottleReductionPerc, float OppBrakeIntensity) {
    return false;
}


