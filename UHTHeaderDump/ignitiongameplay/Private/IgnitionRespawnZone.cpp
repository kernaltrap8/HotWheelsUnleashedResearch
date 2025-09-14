#include "IgnitionRespawnZone.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

AIgnitionRespawnZone::AIgnitionRespawnZone(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->BeginZone = NULL;
    this->EndZone = NULL;
    this->RespawnPoint = NULL;
    this->OverlapComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxOverlapComponent"));
    this->OverlapComponent->SetupAttachment(RootComponent);
}


