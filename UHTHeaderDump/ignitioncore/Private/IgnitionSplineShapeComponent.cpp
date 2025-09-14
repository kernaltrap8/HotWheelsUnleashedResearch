#include "IgnitionSplineShapeComponent.h"

UIgnitionSplineShapeComponent::UIgnitionSplineShapeComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Height = 1000.00f;
    this->ShapeBodySetup = NULL;
}


