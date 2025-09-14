#include "SpeedTrapMarker.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

ASpeedTrapMarker::ASpeedTrapMarker(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MinSpeed = 0;
    this->SpeedDevelopmentPoints = 500;
    this->SpeedDevelopmentPointsExtra = 10;
    this->CubeObj = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
    this->CubeObj->SetupAttachment(RootComponent);
}


