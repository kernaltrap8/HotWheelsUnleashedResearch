#include "IgnitionAudioVolume.h"

AIgnitionAudioVolume::AIgnitionAudioVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCollisionVehicleOnly = true;
    this->bUseSpecificCollisionObjectType = false;
    this->TriggeringObjectType = ECC_Vehicle;
}

void AIgnitionAudioVolume::OnEndOverlap(UPrimitiveComponent* InOverlappedComponent, AActor* InOtherActor, UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex) {
}

void AIgnitionAudioVolume::OnBeginOverlap(UPrimitiveComponent* InOverlappedComponent, AActor* InOtherActor, UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex, bool bInFromSweep, const FHitResult& InSweepResult) {
}


