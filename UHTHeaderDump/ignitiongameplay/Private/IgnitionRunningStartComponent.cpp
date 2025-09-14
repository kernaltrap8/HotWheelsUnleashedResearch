#include "IgnitionRunningStartComponent.h"

UIgnitionRunningStartComponent::UIgnitionRunningStartComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RunningStartSplineName = TEXT("TrackSpline");
    this->RunningStartMarkerName = TEXT("RunningStart");
    this->RunningStartEndMarkerName = TEXT("RunningStartEnd");
    this->AIGuidanceSplineName = TEXT("AIGuidanceSpline");
    this->NotComputeSplineAlignementName = TEXT("DontComputeTangent");
    this->bRetrieveSplinesFromMarkerGroup = true;
    this->bComputeRotationFromGuidance = false;
    this->bForceStartingSpeed = false;
    this->bUseLapDistance = true;
    this->ForcedStartingSpeed = 40.00f;
    this->PlayerAutodriveTime = 5.00f;
    this->bPlayerIsInRunningStart = false;
    this->OwnerVehicle = NULL;
    this->RunningStartSplineDistance = 0.00f;
    this->RunningStartEndSplineDistance = 0.00f;
    this->MaxSpawnSpeed = 140.00f;
    this->PlayerTimePassedInAutodrive = 0.00f;
    this->RunningStartSplineActor = NULL;
    this->AIGuidanceSplineActor = NULL;
    this->RunningStartReferenceSpeed = 0.00f;
    this->IsRestoreCollisionsPending = false;
    this->bIsCollisionsOptionEnabled = true;
}

void UIgnitionRunningStartComponent::Reset() {
}

void UIgnitionRunningStartComponent::LaunchInRunningStart() {
}

float UIgnitionRunningStartComponent::GetRemainingTime() {
    return 0.0f;
}


