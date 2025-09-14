#include "IgnitionBaseCameraActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionComponentsStateManager -FallbackName=IgnitionComponentsStateManager

AIgnitionBaseCameraActor::AIgnitionBaseCameraActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->OwnerVehicle = NULL;
    this->ComponentsStateManager = CreateDefaultSubobject<UIgnitionComponentsStateManager>(TEXT("ComponentsStateManager"));
}

void AIgnitionBaseCameraActor::HitBegin(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit) {
}

void AIgnitionBaseCameraActor::EnableComponents(bool bEnable) {
}


