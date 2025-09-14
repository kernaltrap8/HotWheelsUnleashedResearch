#include "FakeGravityVehicleElement.h"

UFakeGravityVehicleElement::UFakeGravityVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("FakeGravityVehicleElement");
    this->Type = EFakeGravityType::TowardSpline;
    this->CurveFollower = NULL;
    this->Magnitude = 0.00f;
}


