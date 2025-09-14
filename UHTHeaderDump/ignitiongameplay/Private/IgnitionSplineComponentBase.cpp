#include "IgnitionSplineComponentBase.h"

UIgnitionSplineComponentBase::UIgnitionSplineComponentBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SplineLength = 0.00f;
    this->EnsureC2Continuity = false;
    this->ShowDebugPosition = -0.00f;
    this->TerrainCollision = false;
    this->TerrainCollisionAlignment = false;
    this->CollideAlsoWithNoCollidableObjects = true;
    this->TerrainOffset = 0.00f;
    this->bCreateBarrierFromSpline = false;
    this->CollisionSide = RightSide;
    this->CollisionPlane = PlaneZX;
    this->BarrierHeight = 150.00f;
    this->BarrierLateralOffset = 0.00f;
    this->BarrierPlaneXYLateralOffset = 75.00f;
    this->BarrierSnapedToTerrain = true;
    this->BarrierKeepVisibilityEnable = true;
    this->BarrierRollFromSpline = false;
    this->BarrierLengthBeforeStart = 0.00f;
    this->BarrierLengthAfterEnd = 0.00f;
    this->SubDivisionStep = 3;
    this->MaxSampleLen = 1000.00f;
    this->ComputeReferenceSpeed = false;
    this->ShowReferenceSpeed = false;
    this->VelocityTextScaleFactor = 8.00f;
    this->TravelTime = 0.00f;
    this->IsPitSpline = false;
    this->PitLaneSpeedLimitStartPosition = -1.00f;
    this->PitLaneSpeedLimitEndPosition = -1.00f;
    this->TextGen = NULL;
}

float UIgnitionSplineComponentBase::TrackPosition_BP(const FVector& Location) const {
    return 0.0f;
}

bool UIgnitionSplineComponentBase::HasBeenEdited() {
    return false;
}


