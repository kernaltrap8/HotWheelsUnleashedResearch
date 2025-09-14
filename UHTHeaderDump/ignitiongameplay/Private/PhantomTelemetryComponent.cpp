#include "PhantomTelemetryComponent.h"

UPhantomTelemetryComponent::UPhantomTelemetryComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DistanceForDiscrepancy = 20000.00f;
}


