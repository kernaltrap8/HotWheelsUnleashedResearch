#include "IgnitionBikestandActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PoseableMeshComponent -FallbackName=PoseableMeshComponent

AIgnitionBikestandActor::AIgnitionBikestandActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UPoseableMeshComponent>(TEXT("Poseable Mesh"))) {
    this->PoseableMeshComponent = (UPoseableMeshComponent*)RootComponent;
}


