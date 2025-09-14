#include "IgnitionPathSplineMeshCollisions.h"

UIgnitionPathSplineMeshCollisions::UIgnitionPathSplineMeshCollisions() {
    this->UsedCollisionBoxes = 0;
}

void UIgnitionPathSplineMeshCollisions::OnBeginOverlapTrack(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void UIgnitionPathSplineMeshCollisions::OnBeginOverlapBox(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}


