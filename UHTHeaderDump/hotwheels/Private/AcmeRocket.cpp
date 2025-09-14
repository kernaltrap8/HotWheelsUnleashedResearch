#include "AcmeRocket.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ParticleSystemComponent -FallbackName=ParticleSystemComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent
#include "Net/UnrealNetwork.h"

AAcmeRocket::AAcmeRocket(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->BulletComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("BulletComponent"));
    this->TargetViewComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("TargetViewComponent"));
    this->OuterExplosionAreaComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("OuterExplosionAreaComponent"));
    this->InnerExplosionAreaComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("InnerExplosionAreaComponent"));
    this->SpawnParticleEffect = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("SpawnParticleEffect"));
    this->FlyParticleEffect = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("FlyParticleEffect"));
    this->ExplosionParticleEffect = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ExplosionParticleEffect"));
    this->SoundEffect = NULL;
    this->Config = NULL;
    this->BulletComponent->SetupAttachment(RootComponent);
    this->ExplosionParticleEffect->SetupAttachment(RootComponent);
    this->FlyParticleEffect->SetupAttachment(BulletComponent);
    this->InnerExplosionAreaComponent->SetupAttachment(RootComponent);
    this->OuterExplosionAreaComponent->SetupAttachment(RootComponent);
    this->SpawnParticleEffect->SetupAttachment(RootComponent);
    this->TargetViewComponent->SetupAttachment(RootComponent);
}

void AAcmeRocket::OnRaceRestart() {
}

void AAcmeRocket::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AAcmeRocket, State);
}


