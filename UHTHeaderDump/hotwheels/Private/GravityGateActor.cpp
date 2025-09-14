#include "GravityGateActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

AGravityGateActor::AGravityGateActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Config = NULL;
    this->GateType = EGravityGateType::Entrance;
    this->OverlapMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("OverlapMesh"));
    this->OverlapMesh->SetupAttachment(RootComponent);
}


