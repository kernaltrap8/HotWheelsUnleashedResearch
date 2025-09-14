#include "IgnitionAudioTrigger.h"

AIgnitionAudioTrigger::AIgnitionAudioTrigger(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimitiveComp = NULL;
    this->bCollisionVehicleOnly = true;
    this->bUseSpecificCollisionObjectType = false;
    this->TriggeringObjectType = ECC_Vehicle;
}

void AIgnitionAudioTrigger::OnComponentEndOverlap(UPrimitiveComponent* InOverlappedComponent, AActor* InOtherActor, UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex) {
}

void AIgnitionAudioTrigger::OnComponentBeginOverlap(UPrimitiveComponent* InOverlappedComponent, AActor* InOtherActor, UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex, bool bInFromSweep, const FHitResult& InSweepResult) {
}


