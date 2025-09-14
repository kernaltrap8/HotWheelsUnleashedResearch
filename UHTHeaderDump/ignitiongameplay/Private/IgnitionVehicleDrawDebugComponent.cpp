#include "IgnitionVehicleDrawDebugComponent.h"

UIgnitionVehicleDrawDebugComponent::UIgnitionVehicleDrawDebugComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bDrawSplineRefPoint = false;
    this->SplineRefPointSphereRadius = 10.00f;
    this->bSplineRefPointWarning = true;
    this->bDrawMeshLocalBounds = false;
}


