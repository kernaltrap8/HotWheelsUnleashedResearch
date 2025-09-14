#include "ABSVehicleElement.h"

UABSVehicleElement::UABSVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("ABSVehicleElement");
    this->MinSpeed = 15.00f;
    this->MaxSpeed = 50.00f;
    this->MinThreshold = 0.12f;
    this->MaxThreshold = 0.15f;
    this->MinThresholdWet = 0.00f;
    this->MaxThresholdWet = 0.00f;
    this->Intensity = 1.00f;
    this->InterveningThreshold = 0.00f;
    this->OffIntensity = 0.00f;
    this->Intervening = false;
    this->InterveningIntensity = 0.00f;
}


