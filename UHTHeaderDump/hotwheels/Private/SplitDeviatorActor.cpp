#include "SplitDeviatorActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

ASplitDeviatorActor::ASplitDeviatorActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeInCluster = false;
    this->Config = NULL;
    this->MoveableMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MoveableMesh"));
    this->TextComponent = NULL;
    this->MoveableMesh->SetupAttachment(RootComponent);
}



