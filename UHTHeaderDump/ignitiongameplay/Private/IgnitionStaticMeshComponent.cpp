#include "IgnitionStaticMeshComponent.h"

UIgnitionStaticMeshComponent::UIgnitionStaticMeshComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCreateBarrierFromSpline = false;
    this->bEnableRespawnOnOverlap = false;
    this->OverlapType = EOverlapResponseType::RT_None;
    this->bUseRespawnPointActors = false;
    this->bEnableRespawnAdvise = false;
    this->bEnableOneWayOverlap = false;
    this->bEnableRespawnTimer = false;
    this->RespawnDefaultDistance = 200.00f;
    this->RespawnDefaultAngle = 60.00f;
}

void UIgnitionStaticMeshComponent::OnEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void UIgnitionStaticMeshComponent::OnBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}


