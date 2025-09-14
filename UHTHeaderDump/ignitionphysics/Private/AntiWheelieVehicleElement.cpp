#include "AntiWheelieVehicleElement.h"

UAntiWheelieVehicleElement::UAntiWheelieVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("AntiWheelieVehicleElement");
    this->Intensity = 1.00f;
    this->LaunchControlIntensity = 1.00f;
    this->TerrainInfluence = 1.00f;
    this->WeightDeadzone = 1.00f;
    this->Intervening = false;
    this->InterveningIntensity = 0.00f;
}


