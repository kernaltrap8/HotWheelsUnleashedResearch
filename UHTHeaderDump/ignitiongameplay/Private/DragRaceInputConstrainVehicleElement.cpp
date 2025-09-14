#include "DragRaceInputConstrainVehicleElement.h"

UDragRaceInputConstrainVehicleElement::UDragRaceInputConstrainVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("DragRaceInputConstrainVehicleElement");
    this->bEnableConstrain = false;
    this->ErrorTolerance = 10.00f;
    this->StartingSideDistance = 0.00f;
    this->MaxSteer = 0.05f;
    this->MaxSteerSideDistance = 40.00f;
    this->DEPRECATED_bHelpPlayer = false;
}

void UDragRaceInputConstrainVehicleElement::SetDragRaceConstrainActive(bool bActive) {
}


