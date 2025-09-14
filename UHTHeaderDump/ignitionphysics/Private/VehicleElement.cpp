#include "VehicleElement.h"

UVehicleElement::UVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("VehicleElement");
    this->SortingOrder = 0;
    this->DebugDrawEnabled = false;
    this->PhysicsVehicle = NULL;
}


