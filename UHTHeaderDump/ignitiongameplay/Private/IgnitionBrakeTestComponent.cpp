#include "IgnitionBrakeTestComponent.h"

UIgnitionBrakeTestComponent::UIgnitionBrakeTestComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bBrakeIsCombined = false;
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
    this->IsBrakeTestPassed = false;
    this->ShowSpeedOffset = 20000.00f;
    this->IsTutorial = false;
    this->FeedBackWidgetClass = NULL;
    this->FeedBackSmallWidgetClass = NULL;
    this->CurrentMarker = NULL;
    this->BrakeTestMaterial = NULL;
    this->SpeedTestStaticMesh = NULL;
    this->BrakeTestLaps = 2;
}

void UIgnitionBrakeTestComponent::SetUpTest() {
}

void UIgnitionBrakeTestComponent::SetBrakeLaps(int32 InBrakeLaps) {
}

int32 UIgnitionBrakeTestComponent::GetTotalLapBasedTest() const {
    return 0;
}

int32 UIgnitionBrakeTestComponent::GetBrakeTestLaps() const {
    return 0;
}

float UIgnitionBrakeTestComponent::GetBrakeObjectivesPoints() {
    return 0.0f;
}

int32 UIgnitionBrakeTestComponent::GetBrakeLaps() const {
    return 0;
}

void UIgnitionBrakeTestComponent::ExitTest() {
}

void UIgnitionBrakeTestComponent::EndResultWait() {
}

void UIgnitionBrakeTestComponent::EndLapPassed(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}

void UIgnitionBrakeTestComponent::BrakeMarkerPassed(AIgnitionVehiclePawn* Vehicle, ABrakeZoneMarker* Marker) {
}


