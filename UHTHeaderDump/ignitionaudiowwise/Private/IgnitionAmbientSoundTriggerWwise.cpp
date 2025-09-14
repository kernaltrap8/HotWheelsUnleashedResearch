#include "IgnitionAmbientSoundTriggerWwise.h"

AIgnitionAmbientSoundTriggerWwise::AIgnitionAmbientSoundTriggerWwise(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCollisionVehicleOnly = true;
    this->UseBoundsForTickingDistance = false;
    this->TickingDistance = -1.00f;
    this->PrimitiveComp = NULL;
}

void AIgnitionAmbientSoundTriggerWwise::OnComponentEndOverlap(UPrimitiveComponent* InOverlappedComponent, AActor* InOtherActor, UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex) {
}

void AIgnitionAmbientSoundTriggerWwise::OnComponentBeginOverlap(UPrimitiveComponent* InOverlappedComponent, AActor* InOtherActor, UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex, bool bInFromSweep, const FHitResult& InSweepResult) {
}

void AIgnitionAmbientSoundTriggerWwise::AutoSizeSphereWithRollOff() {
}


