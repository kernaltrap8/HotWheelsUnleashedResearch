#include "IgnitionMarkerGroup.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

AIgnitionMarkerGroup::AIgnitionMarkerGroup(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->StartingSpline = NULL;
    this->Spline = NULL;
    this->AIStartingSpline = NULL;
    this->AISpline = NULL;
    this->bAttachSplinesOnConstruct = true;
}

TArray<FTransform> AIgnitionMarkerGroup::GetMarkerTransforms(const FString& Prefix) {
    return TArray<FTransform>();
}

bool AIgnitionMarkerGroup::GetMarkersWithTags(const TArray<FName>& MarkerTags, TArray<AActor*>& OutMarkers) const {
    return false;
}

TArray<USceneComponent*> AIgnitionMarkerGroup::GetMarkers(const FString& Prefix) {
    return TArray<USceneComponent*>();
}

TArray<FVector> AIgnitionMarkerGroup::GetMarkerLocations(const FString& Prefix) {
    return TArray<FVector>();
}


