#include "IgnitionTrackGenSplinePoserComponent.h"

UIgnitionTrackGenSplinePoserComponent::UIgnitionTrackGenSplinePoserComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TrackBuildData = NULL;
}

void UIgnitionTrackGenSplinePoserComponent::SetMeshList(const TArray<FPosedMeshes>& InMeshList) {
}


