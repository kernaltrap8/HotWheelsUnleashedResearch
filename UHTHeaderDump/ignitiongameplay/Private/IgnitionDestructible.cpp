#include "IgnitionDestructible.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent
#include "IgnitionDestructibleComponent.h"

AIgnitionDestructible::AIgnitionDestructible(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->ResidualMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ResidualMeshComponent"));
    this->CompleteMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("CompleteMeshComponent"));
    this->OriginalDestructibleMeshComponent = CreateDefaultSubobject<UIgnitionDestructibleComponent>(TEXT("DestructibleMeshComponent"));
    this->VisibleDestructibleMeshComponent = NULL;
    this->SoundOnFracture = NULL;
    this->bIsVehicleNearby = false;
    this->KeepAliveDistance = 20000.00f;
    this->TimesTickedActive = 0;
    this->TimesTickedBreaking = 0;
    this->DamageForForcedBreak = 20000.00f;
    this->ImpulseForForcedDestruction = 100000.00f;
    this->TimeToLiveAfterBreak = 0.00f;
    this->TriggerRadius = 200.00f;
    this->TimeToWaitBeforeForcedBreak = 0.02f;
    this->CompleteMeshComponent->SetupAttachment(RootComponent);
    this->OriginalDestructibleMeshComponent->SetupAttachment(RootComponent);
    this->ResidualMeshComponent->SetupAttachment(RootComponent);
}

void AIgnitionDestructible::UnbindFractureEvent(UDestructibleComponent* CurrentDestructible) {
}

void AIgnitionDestructible::Restore() {
}

void AIgnitionDestructible::OnMeshFracturedEvent(const FVector& HitPoint, const FVector& HitDirection) {
}

void AIgnitionDestructible::OnMeshComponentFracture() {
}

void AIgnitionDestructible::OnHittedDestructiblesComponent() {
}

void AIgnitionDestructible::BindFractureEvent(UDestructibleComponent* CurrentDestructible) {
}

void AIgnitionDestructible::Activate(int32 NumberOfFrames) {
}


