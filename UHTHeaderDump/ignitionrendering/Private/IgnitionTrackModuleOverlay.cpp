#include "IgnitionTrackModuleOverlay.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ProceduralMeshComponent -ObjectName=ProceduralMeshComponent -FallbackName=ProceduralMeshComponent

AIgnitionTrackModuleOverlay::AIgnitionTrackModuleOverlay(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UProceduralMeshComponent>(TEXT("Overlay"));
    this->OverlayMesh = (UProceduralMeshComponent*)RootComponent;
    this->OverlayMaterial = NULL;
}


