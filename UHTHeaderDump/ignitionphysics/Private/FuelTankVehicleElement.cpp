#include "FuelTankVehicleElement.h"

UFuelTankVehicleElement::UFuelTankVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("FuelTankVehicleElement");
    this->Capacity = 20.00f;
    this->BSFC = 250.00f;
    this->BSFCMapNormCenterY = 1.00f;
    this->BSFCMapMaxMultiplier = 1.00f;
    this->BSFCMapEllipticFactor = 0.50f;
    this->FuelQuantity = 0.00f;
    this->FuelConsumptionRate = 0.00f;
    this->DynamicBSFC = 0.00f;
}


