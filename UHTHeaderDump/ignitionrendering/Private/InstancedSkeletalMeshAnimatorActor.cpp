#include "InstancedSkeletalMeshAnimatorActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

AInstancedSkeletalMeshAnimatorActor::AInstancedSkeletalMeshAnimatorActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultSceneRoot"));
    this->EvenOddTicks = false;
}


