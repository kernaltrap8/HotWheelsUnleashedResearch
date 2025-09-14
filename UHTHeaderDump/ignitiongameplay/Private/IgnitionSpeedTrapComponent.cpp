#include "IgnitionSpeedTrapComponent.h"

UIgnitionSpeedTrapComponent::UIgnitionSpeedTrapComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bSpeedIsCombined = false;
    this->TrackSpline = NULL;
    this->BikeInputHandler = NULL;
    this->VehiclePawn = NULL;
    this->IdealTrajectorySpline = NULL;
    this->PlayerController = NULL;
    this->FSMComponent = NULL;
    this->ResultManager = NULL;
    this->ResultItem = NULL;
    this->DistanceOffset = 1.00f;
    this->IsCompleteTest = false;
    this->TimeForSingleTest = 120.00f;
    this->TimeForCompleteTest = 300.00f;
    this->LimitTimeLap = 90.00f;
    this->IsSpeedTestPassed = false;
    this->ShowSpeedOffset = 20000.00f;
    this->IsTutorial = false;
    this->FeedBackWidgetClass = NULL;
    this->FeedBackSmallWidgetClass = NULL;
    this->CurrentMarker = NULL;
    this->SpeedTestMaterial = NULL;
    this->SpeedTestStaticMesh = NULL;
    this->SpeedTestLaps = 2;
}

void UIgnitionSpeedTrapComponent::SpeedMarkerPassed(AIgnitionVehiclePawn* Vehicle, ASpeedTrapMarker* Marker) {
}

void UIgnitionSpeedTrapComponent::SetUpTest() {
}

void UIgnitionSpeedTrapComponent::SetSpeedLaps(int32 InSpeedLaps) {
}

int32 UIgnitionSpeedTrapComponent::GetTotalLapBasedTest() const {
    return 0;
}

float UIgnitionSpeedTrapComponent::GetSpeedTrapsPoints() {
    return 0.0f;
}

int32 UIgnitionSpeedTrapComponent::GetSpeedTestLaps() const {
    return 0;
}

int32 UIgnitionSpeedTrapComponent::GetSpeedLaps() const {
    return 0;
}

void UIgnitionSpeedTrapComponent::ExitTest() {
}

void UIgnitionSpeedTrapComponent::EndResultWait() {
}

void UIgnitionSpeedTrapComponent::EndLapPassed(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}


