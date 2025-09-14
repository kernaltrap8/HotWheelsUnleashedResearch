#include "IgnitionSplineOverlayerActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ProceduralMeshComponent -ObjectName=ProceduralMeshComponent -FallbackName=ProceduralMeshComponent

AIgnitionSplineOverlayerActor::AIgnitionSplineOverlayerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootSceneComponent"));
    this->OverlayProceduralMeshComponent = CreateDefaultSubobject<UProceduralMeshComponent>(TEXT("ProceduralMeshComponent"));
    this->ActivitySplineTag = TEXT("TrackSpline");
    this->StartMarker = NULL;
    this->EndMarker = NULL;
    this->SplineSamples = 20;
    this->OverlayMaterial = NULL;
    this->UVRotation = 0.00f;
    this->UScale = 1.00f;
    this->VScale = 1.00f;
    this->OverlayProceduralMeshComponent->SetupAttachment(RootComponent);
}

void AIgnitionSplineOverlayerActor::GenerateOverlay() {
}


