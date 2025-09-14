#include "IgnitionParticleTrigger.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "Net/UnrealNetwork.h"

AIgnitionParticleTrigger::AIgnitionParticleTrigger(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->OverlapComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxOverlapComponent"));
    this->EmissionDuration = 0.50f;
    this->Random = false;
    this->AnyVehiclePawn = false;
    this->OnlyOnce = false;
    this->ActivationCondition = Trigger;
    this->Timeout = 10.00f;
    this->GroupedEmittersDelay = 1.00f;
    this->Enabled = true;
    this->OverlapComponent->SetupAttachment(RootComponent);
}

void AIgnitionParticleTrigger::TriggerParticles_Implementation() {
}

void AIgnitionParticleTrigger::Reset_Implementation() {
}

void AIgnitionParticleTrigger::OnComponentBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void AIgnitionParticleTrigger::ManualTriggerParticles_Implementation() {
}

bool AIgnitionParticleTrigger::LastLapCheck_Implementation(AIgnitionVehiclePawn* VehiclePawn) {
    return false;
}

void AIgnitionParticleTrigger::EnableParticleTriggers(UObject* WorldContextObject, bool Enable) {
}

void AIgnitionParticleTrigger::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionParticleTrigger, Enabled);
}


