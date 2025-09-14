#include "IgnitionIdealTrajectory.h"

AIgnitionIdealTrajectory::AIgnitionIdealTrajectory(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Tags.AddDefaulted(1);
    this->Active = true;
    this->OnlyCorner = false;
    this->SignCount = 40;
    this->SignDistance = 600.00f;
    this->MinDistanceBetweenSigns = 300.00f;
    this->ShowOnlyAfterStartingLap = false;
    this->StartingOffset = 0;
    this->bUseColorBlindColors = false;
    this->StartingTraceHeight = 2000.00f;
    this->EndingTraceHeight = -3000.00f;
    this->HideOverlappingSigns = false;
    this->AlignToGround = false;
    this->BankAngleCorrection = 1.00f;
    this->StartingScaleIndex = 20;
    this->ReferenceSpeedMultiplier = 1.20f;
    this->ReferenceSpeedMultiplierWhenBraking = 0.00f;
    this->DeltaDistanceForBrakingCheck = 1000.00f;
    this->AccelerationThresholdForBrakingMultiplier = 0.00f;
    this->JerkValueForInterpolation = 1600.00f;
    this->ReferenceSpeedOffset = 0.00f;
    this->SlowSpeedThreshold = 0.00f;
    this->NeutralSpeedThreshold = 0.00f;
    this->MaxSpeedThreshold = 700.00f;
    this->InitialFadingSigns = 3;
    this->FinalFadingSigns = 3;
    this->VisibilityTick = 0.05f;
    this->StartingThreshold = 0.50f;
    this->EndingThreshold = 0.50f;
    this->ChicaneDistance = 10;
    this->CurveRadius = 10000.00f;
    this->ForkBacktrackVisibility = 8;
    this->ForkDistanceVisibility = 8;
    this->StaticMesh = NULL;
    this->MaterialInstance = NULL;
    this->TypeToCheck.AddDefaulted(1);
    this->Debug = false;
    this->MainSpline = NULL;
    this->MainSplineVisibility = 0.00f;
    this->MainSplineTrajSector = -1;
    this->ForkSpline = NULL;
    this->ForkSplineVisibility = 0.00f;
    this->ForkSplineTrajSector = -1;
    this->DistanceInFork = 0.00f;
    this->ForkInFront = false;
    this->RemovingSignsVisibility = 1.00f;
    this->TickForwardSpeed = 0.00f;
    this->OriginalSignDistance = -1.00f;
    this->Sectors = -1;
    this->VehiclePawn = NULL;
    this->SplineTracker = NULL;
    this->TranslucentSortPriority = 150;
    this->ReferenceAIController = NULL;
}

void AIgnitionIdealTrajectory::ToggleVisibility(UObject* WorldContextObject, bool Hide) {
}

void AIgnitionIdealTrajectory::Reset() {
}

void AIgnitionIdealTrajectory::Configure(UObject* WorldContextObject, bool NewActive, bool NewOnlyCorner, int32 Laps) {
}

void AIgnitionIdealTrajectory::AssignPawn(UObject* WorldContextObject, const AIgnitionVehiclePawn* NewVehiclePawn) {
}


