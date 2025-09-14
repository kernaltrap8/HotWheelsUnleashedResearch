#include "TireWearVehicleElement.h"

UTireWearVehicleElement::UTireWearVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("TireWearVehicleElement");
    this->TireDecayDistanceFactor = 1.00f;
    this->StaticTemperatureTimeScale = 0.10f;
    this->DynamicTemperatureTimeScale = 0.00f;
    this->WearDecayIntensity = 1.00f;
    this->TerrainModifiersTable = NULL;
    this->Enabled = true;
    this->UpdateEfficiency = true;
}


