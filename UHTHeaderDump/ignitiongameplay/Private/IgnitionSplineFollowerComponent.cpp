#include "IgnitionSplineFollowerComponent.h"

UIgnitionSplineFollowerComponent::UIgnitionSplineFollowerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Spline = NULL;
    this->AlignToTerrain = true;
    this->bAlignToTerrainFromSplineHeight = false;
    this->ForceVertical = false;
    this->LookAtActor = NULL;
    this->Speed = 100.00f;
    this->SpeedCurve = NULL;
    this->Repeat = true;
    this->AutoStart = true;
    this->State = EIgnitionSplineFollowerState::Stopped;
    this->Distance = 0.00f;
}

void UIgnitionSplineFollowerComponent::Stop() {
}

void UIgnitionSplineFollowerComponent::Rewind() {
}

void UIgnitionSplineFollowerComponent::Reset() {
}

void UIgnitionSplineFollowerComponent::Play() {
}

void UIgnitionSplineFollowerComponent::Pause() {
}

EIgnitionSplineFollowerState UIgnitionSplineFollowerComponent::GetPlayState() {
    return EIgnitionSplineFollowerState::Stopped;
}


