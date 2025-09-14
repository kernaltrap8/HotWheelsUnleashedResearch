#include "AirportAttackActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

AAirportAttackActor::AAirportAttackActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->Config = NULL;
    this->Planes = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Planes"));
    this->Planes->SetupAttachment(RootComponent);
}


