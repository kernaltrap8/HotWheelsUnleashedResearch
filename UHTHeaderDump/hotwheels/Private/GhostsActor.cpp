#include "GhostsActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ParticleSystemComponent -FallbackName=ParticleSystemComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent
#include "Net/UnrealNetwork.h"

AGhostsActor::AGhostsActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->Ghost1Component = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Ghost1Component"));
    this->Ghost2Component = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Ghost2Component"));
    this->Ghost3Component = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Ghost3Component"));
    this->TriggerVolume1 = CreateDefaultSubobject<UBoxComponent>(TEXT("TriggerVolume1"));
    this->TriggerVolume2 = CreateDefaultSubobject<UBoxComponent>(TEXT("TriggerVolume2"));
    this->TriggerVolume3 = CreateDefaultSubobject<UBoxComponent>(TEXT("TriggerVolume3"));
    this->ParticleComponent1 = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ParticleComponent1"));
    this->ParticleComponent2 = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ParticleComponent2"));
    this->ParticleComponent3 = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ParticleComponent3"));
    this->RandomSequenceLength = 25;
    this->SourceMaterial = NULL;
    this->ParticleMaterial = NULL;
    this->MatRandomParameter = TEXT("Seed");
    this->FadeGhostParameter = TEXT("Fade Ghost");
    this->FadeParticleParameter = TEXT("Fade Fire");
    this->MaxFaceRandomNumber = 4000.00f;
    this->UpMovementTime = 2.00f;
    this->UpIdleTime = 2.00f;
    this->DownMovementTime = 3.00f;
    this->HeightActivationPercentage = 0.00f;
    this->MaxTimeDelayS = 0.00f;
    this->RandomSeed = 0;
    this->Ghosts.AddDefaulted(3);
    this->GhostTriggerVolumes.AddDefaulted(3);
    this->Particles.AddDefaulted(3);
    this->Ghost1Component->SetupAttachment(TriggerVolume1);
    this->Ghost2Component->SetupAttachment(TriggerVolume2);
    this->Ghost3Component->SetupAttachment(TriggerVolume3);
    this->ParticleComponent1->SetupAttachment(Ghost1Component);
    this->ParticleComponent2->SetupAttachment(Ghost2Component);
    this->ParticleComponent3->SetupAttachment(Ghost3Component);
    this->TriggerVolume1->SetupAttachment(RootComponent);
    this->TriggerVolume2->SetupAttachment(RootComponent);
    this->TriggerVolume3->SetupAttachment(RootComponent);
}

void AGhostsActor::OnRep_RandomSeed() {
}

void AGhostsActor::OnRaceSetup() {
}

void AGhostsActor::OnRaceRestart() {
}

void AGhostsActor::OnRaceInitalizationCompleted() {
}

void AGhostsActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AGhostsActor, RandomSeed);
}


