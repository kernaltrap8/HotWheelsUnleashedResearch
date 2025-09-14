#include "Trajectory3DComponent.h"

UTrajectory3DComponent::UTrajectory3DComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->SplineTracker = NULL;
    this->NumSegments = 10;
    this->TrajectoryStep = 200.00f;
    this->NumSides = 4;
    this->TileMaterial = 1.00f;
}


