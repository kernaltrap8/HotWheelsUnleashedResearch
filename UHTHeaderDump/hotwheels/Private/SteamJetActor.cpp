#include "SteamJetActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ParticleSystemComponent -FallbackName=ParticleSystemComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TextRenderComponent -FallbackName=TextRenderComponent

ASteamJetActor::ASteamJetActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeInCluster = false;
    this->TriggerVolume = CreateDefaultSubobject<UBoxComponent>(TEXT("TriggerVolume"));
    this->TextID = CreateDefaultSubobject<UTextRenderComponent>(TEXT("TextID"));
    this->IdleVFX = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("IdleVFX"));
    this->ChargingVFX = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ChargingVFX"));
    this->SpryingVFX = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("SpryingVFX"));
    this->Status = ESteamJetActorStatus::None;
    this->ChargingVFX->SetupAttachment(RootComponent);
    this->IdleVFX->SetupAttachment(RootComponent);
    this->SpryingVFX->SetupAttachment(RootComponent);
    this->TextID->SetupAttachment(RootComponent);
    this->TriggerVolume->SetupAttachment(RootComponent);
}

void ASteamJetActor::OnExitStatus_Implementation(ESteamJetActorStatus OldStatus) {
}

void ASteamJetActor::OnEnterStatus_Implementation(ESteamJetActorStatus NewStatus) {
}


