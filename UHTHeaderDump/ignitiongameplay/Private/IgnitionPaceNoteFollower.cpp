#include "IgnitionPaceNoteFollower.h"

UIgnitionPaceNoteFollower::UIgnitionPaceNoteFollower(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PaceNoteGroup = NULL;
    this->ActualPaceNoteIndex = -1;
    this->DistanceOnSpline = 0.00f;
    this->DistanceAdvance = 0.00f;
    this->SplineTracker = NULL;
}


