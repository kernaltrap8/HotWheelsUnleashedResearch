#include "CareerSceneTile.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

ACareerSceneTile::ACareerSceneTile(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RootComponent"));
    this->MeshCompo = (UStaticMeshComponent*)RootComponent;
}


