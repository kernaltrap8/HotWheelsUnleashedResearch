#include "DestructibleMeshActor.h"
#include "DestructibleMeshComponent.h"

ADestructibleMeshActor::ADestructibleMeshActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DestructibleComponent = CreateDefaultSubobject<UDestructibleMeshComponent>(TEXT("DestructibleComponent"));
}


