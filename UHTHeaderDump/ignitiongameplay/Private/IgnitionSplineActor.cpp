#include "IgnitionSplineActor.h"
#include "IgnitionSplineComponentBase.h"

AIgnitionSplineActor::AIgnitionSplineActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UIgnitionSplineComponentBase>(TEXT("Spline"));
    this->Spline = (UIgnitionSplineComponentBase*)RootComponent;
}


