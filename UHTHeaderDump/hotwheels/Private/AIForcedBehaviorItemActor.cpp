#include "AIForcedBehaviorItemActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

AAIForcedBehaviorItemActor::AAIForcedBehaviorItemActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->Length = 1000.00f;
    this->StartDistance = 0.00f;
    this->Curve = NULL;
}


