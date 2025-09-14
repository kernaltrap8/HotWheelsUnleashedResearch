#include "StartingGridShakeVehicleElement.h"

UStartingGridShakeVehicleElement::UStartingGridShakeVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("StartingGridShakeVehicleElement");
    this->ShakePeriod = 4.00f;
    this->ShakeAmplitude = 50.00f;
    this->BackPositionSpeed = 50.00f;
    this->ThrottleThreshold = 0.50f;
    this->EntryName = TEXT("StartingGrid");
}


