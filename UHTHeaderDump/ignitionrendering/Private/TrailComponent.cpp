#include "TrailComponent.h"

UTrailComponent::UTrailComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TrailWidthScale = 1.00f;
    this->ContactDistanceThreshold = 20.00f;
    this->TrailMappingScale = 1.00f;
}


