#include "IgnitionControllerSplineChoiceComponent.h"

UIgnitionControllerSplineChoiceComponent::UIgnitionControllerSplineChoiceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->OuterForkRadius = 3000.00f;
    this->InnerForkRadius = 2500.00f;
    this->SplineChoiceTag = TEXT("Fork_TrackSpline");
}


