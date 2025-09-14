#include "IgnitionPerfectStartDetectorComponent.h"

UIgnitionPerfectStartDetectorComponent::UIgnitionPerfectStartDetectorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxTimeToReachDistance = 0.75f;
    this->DistanceToRun = 100.00f;
    this->SplineTracker = NULL;
    this->CompetitionGameState = NULL;
    this->InitDistance = 0.00f;
}


