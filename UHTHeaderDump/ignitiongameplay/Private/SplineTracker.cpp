#include "SplineTracker.h"
#include "Net/UnrealNetwork.h"

USplineTracker::USplineTracker(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Spline = NULL;
    this->ReferenceSpline = NULL;
    this->Distance = 0.00f;
    this->LapDistance = 0.00f;
    this->SideDistance = 0.00f;
    this->LeftBorderDistance = 0.00f;
    this->RightBorderDistance = 0.00f;
    this->LeftRespawnDistance = 0.00f;
    this->RightRespawnDistance = 0.00f;
    this->Percentage = 0.00f;
    this->LapLength = 0.00f;
    this->ExitTrackLapDistance = 0.00f;
    this->CurrentLap = 0;
    this->MaxTotalDistanceReached = 0.00f;
    this->ClosedLoop = false;
    this->CompletedLaps = 0;
    this->CurrentMarker = 0;
    this->LastCompletedMarker = 0;
    this->ForkIndex = -1;
    this->ForkSwitchRange = 2000.00f;
    this->Route = NULL;
    this->RouteSectionIndex = 0;
    this->UseCOMPosition = false;
    this->RefPointMode = ESplineTrackRefPointMode::MeshFront;
    this->UseNormalBorderAsRespawn = false;
    this->bUseExactPositionForRespawnSplines = false;
    this->EnableCheckRespawnBorders = false;
    this->EnableCheckAttachSpline = false;
    this->NotifyGameMode = false;
    this->PhysicsSyncPeriod = 4;
    this->UseCurveFollower = false;
    this->UseAutoAdaptiveTracker = true;
    this->bCuttingFinishedLineAllowed = true;
    this->bDbgDrawExactRespawn = false;
    this->OutOfTrackEndLapRespawnDistance = 200.00f;
    this->CurveFollower = NULL;
    this->CurrentBezierPart = 0;
    this->LastDistanceFromSpline = 0.00f;
    this->LastPawn = NULL;
}

void USplineTracker::UpdatePhysicsSyncPeriod(int32 InPhysicsSyncPeriod) {
}

void USplineTracker::SwitchToSpline(const UIgnitionSplineComponent* NextSpline, float TrackedDistance) {
}

void USplineTracker::SetRoute(AIgnitionRoute* InRoute) {
}

void USplineTracker::SetReferenceSpline(const UIgnitionSplineComponent* InReferenceSpline) {
}

bool USplineTracker::SelectRandomFork() {
    return false;
}

bool USplineTracker::SelectNextSpline(UIgnitionSplineComponent* NextSpline) {
    return false;
}

void USplineTracker::RespawnOnSpline_Implementation(float Offset, bool CheckCollisionsWithVehicles) {
}

void USplineTracker::ResetTracker(float TrackedDistance) {
}

void USplineTracker::OnRep_ReplicatedTrackerInfo() {
}

bool USplineTracker::IsOnReferenceSpline() const {
    return false;
}

bool USplineTracker::IsNearFork(float Range, FIgnitionSplineFork& Fork, FName HasTag) const {
    return false;
}

bool USplineTracker::IsFacingWrongDirection() const {
    return false;
}

bool USplineTracker::IsBeforeFork(float Range, FIgnitionSplineFork& Fork, FName HasTag) const {
    return false;
}

bool USplineTracker::IsAfterFork(float Range, FIgnitionSplineFork& Fork, FName HasTag) const {
    return false;
}

bool USplineTracker::HasSameReferenceBorders(const UIgnitionSplineComponent* InSpline) const {
    return false;
}

FTransform USplineTracker::GetTransformAtDistanceAvoidingNoRespawnZones(float InDistance, float InOffset) const {
    return FTransform{};
}

FTransform USplineTracker::GetTransformAtDistance(float Offset) const {
    return FTransform{};
}

float USplineTracker::GetTotalDistance() const {
    return 0.0f;
}

FTransform USplineTracker::GetSplineFinishLineTransform(TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace) const {
    return FTransform{};
}

FTransform USplineTracker::GetSplineDistanceTransform(float Lap_Distance, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace) const {
    return FTransform{};
}

FVector USplineTracker::GetPositionAtDistance(float Offset) const {
    return FVector{};
}

float USplineTracker::GetOffset(const UIgnitionSplineComponent* InSpline, float InSplineDistance) const {
    return 0.0f;
}

float USplineTracker::GetNextRouteSectionDistance() const {
    return 0.0f;
}

void USplineTracker::GetBordersAtDistance(float Offset, float& LeftBorder, float& RightBorder) const {
}

void USplineTracker::GetAIBordersAtDistance(float Offset, float& LeftBorder, float& RightBorder) const {
}

bool USplineTracker::CheckTakeFork(float ForkDistance, bool OnlyToSplineBegin) {
    return false;
}

bool USplineTracker::CheckRespawnDistance(float DeltaTime) {
    return false;
}

void USplineTracker::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(USplineTracker, ReplicatedTrackerInfo);
    DOREPLIFETIME(USplineTracker, CurrentBezierPart);
    DOREPLIFETIME(USplineTracker, LastDistanceFromSpline);
}


