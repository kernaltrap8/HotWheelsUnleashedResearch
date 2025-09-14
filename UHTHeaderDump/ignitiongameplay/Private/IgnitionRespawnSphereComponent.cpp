#include "IgnitionRespawnSphereComponent.h"

UIgnitionRespawnSphereComponent::UIgnitionRespawnSphereComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RespawnOffset = 0.00f;
}

void UIgnitionRespawnSphereComponent::OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}

void UIgnitionRespawnSphereComponent::OnBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}


