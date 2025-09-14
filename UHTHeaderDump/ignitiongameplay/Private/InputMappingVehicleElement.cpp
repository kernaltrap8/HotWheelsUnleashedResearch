#include "InputMappingVehicleElement.h"

UInputMappingVehicleElement::UInputMappingVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("InputMappingVehicleElement");
    this->CurrentThrottleMappingIndex = 0;
    this->CurrentBrakeMappingIndex = 0;
    this->CurrentHandbrakeMappingIndex = 0;
}


