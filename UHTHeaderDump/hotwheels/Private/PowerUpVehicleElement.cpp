#include "PowerUpVehicleElement.h"

UPowerUpVehicleElement::UPowerUpVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("PowerUpVehicleElement");
    this->CurveFollower = NULL;
}

FString UPowerUpVehicleElement::GetActivatorsDebugString() const {
    return TEXT("");
}


