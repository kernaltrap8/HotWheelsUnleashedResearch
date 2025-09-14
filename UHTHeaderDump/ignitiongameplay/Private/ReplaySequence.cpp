#include "ReplaySequence.h"

UReplaySequence::UReplaySequence(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EnableReferenceSplineCheck = false;
    this->m_bCheckReferenceSplineDataWhenTrackingPosition = false;
    this->m_bUseChassisCOMInsteadOfVehicleLocation = true;
    this->m_bUseDistanceAsTime = true;
    this->m_bDebugPrintDistance = false;
    this->m_bDebugDrawDummyTarget = false;
    this->m_fUseLastBezierDistanceThreshold = 1000.00f;
    this->m_fIsSplineTrackerStuckDistanceThreshold = 100.00f;
    this->m_fWrongTrackedPositionDistanceThreshold = 500.00f;
    this->m_fJustPassedFinishlineSplinePercentageThreshold = 0.90f;
    this->m_fSequenceTimeMultiplier = 1.00f;
    this->UseAutoAdaptiveTracker = true;
    this->m_pReplayCapture = NULL;
    this->m_pTarget = NULL;
    this->m_pVehiclePawn = NULL;
    this->m_pSpline = NULL;
}

void UReplaySequence::UseVehicleCamera(const bool NewUseVehicleCamera) {
}

void UReplaySequence::UseDistanceAsTime(const bool NewUseDistanceAsTime) {
}

void UReplaySequence::SetVehiclePawn(AIgnitionVehiclePawn* VehiclePawn) {
}

void UReplaySequence::SetTarget(AActor* Target, float InTargetTransitionTimer) {
}

void UReplaySequence::SetPlaybackPosition(float NewPlaybackPosition) {
}

void UReplaySequence::OnSeekDone() {
}

bool UReplaySequence::IsReplayEnabled() {
    return false;
}

bool UReplaySequence::HasSequences() {
    return false;
}

void UReplaySequence::EnableReplay(const bool NewEnableReplay) {
}


