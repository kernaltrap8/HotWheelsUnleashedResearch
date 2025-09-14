#include "IgnitionLandscapeTrackManager.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionLandscapeDataComponent -FallbackName=IgnitionLandscapeDataComponent
#include "IgnitionLandscapeRuntimeEditComponent.h"
#include "IgnitionLandscapeTrackGenComponent.h"
#include "IgnitionLandscapeTrackGenPainterComponent.h"
#include "IgnitionTrackGenSplinePoserComponent.h"

AIgnitionLandscapeTrackManager::AIgnitionLandscapeTrackManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->AdjustHeightTag = TEXT("AdjustHeight");
    this->AdjustBoundsHeightTag = TEXT("AdjustBoundsHeight");
    this->LandscapeDataComp = CreateDefaultSubobject<UIgnitionLandscapeDataComponent>(TEXT("LandscapeData"));
    this->TrackGenComp = CreateDefaultSubobject<UIgnitionLandscapeTrackGenComponent>(TEXT("TrackGen"));
    this->LandscapeEditComp = CreateDefaultSubobject<UIgnitionLandscapeRuntimeEditComponent>(TEXT("LandscapeEdit"));
    this->SplinePoserComp = CreateDefaultSubobject<UIgnitionTrackGenSplinePoserComponent>(TEXT("SplinePoser"));
    this->TrackPainterComponent = CreateDefaultSubobject<UIgnitionLandscapeTrackGenPainterComponent>(TEXT("TrackPainter"));
    this->TrackBuildData = NULL;
    this->TrackMapTexture = NULL;
    this->bAdjustHeightOnTransferredContent = false;
    this->bKeepTrackGenSplines = false;
}

void AIgnitionLandscapeTrackManager::Setup_Implementation() {
}

UIgnitionTrackBuildData* AIgnitionLandscapeTrackManager::GetTrackBuildData() {
    return NULL;
}

void AIgnitionLandscapeTrackManager::GenerateTrack(const TArray<AIgnitionBaseTrackModule*>& Modules) {
}


