#include "BoostBumperActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SphereComponent -FallbackName=SphereComponent

ABoostBumperActor::ABoostBumperActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeInCluster = false;
    this->Config = NULL;
    this->TeslaArea = CreateDefaultSubobject<USphereComponent>(TEXT("VehicleTrigger"));
    this->TeslaArea->SetupAttachment(RootComponent);
}


