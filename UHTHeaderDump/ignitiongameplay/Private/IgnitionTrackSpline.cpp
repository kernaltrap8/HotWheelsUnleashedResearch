#include "IgnitionTrackSpline.h"
#include "IgnitionSplineComponent.h"

AIgnitionTrackSpline::AIgnitionTrackSpline(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UIgnitionSplineComponent>(TEXT("MainSpline"));
    this->InheritBordersFromSpline = NULL;
    this->MainSpline = (UIgnitionSplineComponent*)RootComponent;
    this->CalculateRelativeDistance = false;
    this->SplineRelativeDistanceComponent = NULL;
}

void AIgnitionTrackSpline::InitForks() {
}

UIgnitionSplineComponent* AIgnitionTrackSpline::GetMainSpline() {
    return NULL;
}


