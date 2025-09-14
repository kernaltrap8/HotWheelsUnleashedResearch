#include "IgnitionRespawnSphere.h"
#include "IgnitionRespawnSphereComponent.h"

AIgnitionRespawnSphere::AIgnitionRespawnSphere(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UIgnitionRespawnSphereComponent>(TEXT("RespawnSphere"));
    this->RespawnSphere = (UIgnitionRespawnSphereComponent*)RootComponent;
}


