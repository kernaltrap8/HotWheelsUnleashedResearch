#include "GiantFanActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ParticleSystemComponent -FallbackName=ParticleSystemComponent

AGiantFanActor::AGiantFanActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeInCluster = false;
    this->WindVFX = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("WindVFX"));
    this->WindVFX->SetupAttachment(RootComponent);
}


