#include "BaseTestVehicleElement.h"

UBaseTestVehicleElement::UBaseTestVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("BaseTestVehicleElement");
    this->Enable = true;
    this->TestLength = 1.00f;
}


