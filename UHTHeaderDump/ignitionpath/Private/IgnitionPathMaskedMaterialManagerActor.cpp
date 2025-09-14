#include "IgnitionPathMaskedMaterialManagerActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "IgnitionPathMaskedMaterialManager.h"

AIgnitionPathMaskedMaterialManagerActor::AIgnitionPathMaskedMaterialManagerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->MaskedMaterialManager = CreateDefaultSubobject<UIgnitionPathMaskedMaterialManager>(TEXT("MaskedMaterialManager"));
}


