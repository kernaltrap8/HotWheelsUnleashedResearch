#include "SplineDecalActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

ASplineDecalActor::ASplineDecalActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->DecalMaterialInstance = NULL;
    this->enableVaryingWidth = false;
    this->DecalWidth = 6.00f;
    this->StartingDecalWidth = 6.00f;
    this->EndingDecalWidth = 6.00f;
    this->BoxHeights = 5.00f;
    this->SegmentsNumber = 1;
    this->FadeOnSpline = false;
    this->GlobalAlpha = 100.00f;
    this->StartingFade = 0.00f;
    this->EndingFade = 0.00f;
    this->OffsetAlongSpline = 0.00f;
    this->DecalAlbedoTextureParameterName = TEXT("AlbedoTexture");
    this->DecalUVTilingParameterName = TEXT("DecalUVTiling");
    this->DecalAlphaParameterName = TEXT("DecalAlpha");
}


