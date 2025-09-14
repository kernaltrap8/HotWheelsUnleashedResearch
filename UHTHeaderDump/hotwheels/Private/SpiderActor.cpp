#include "SpiderActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
#include "Net/UnrealNetwork.h"

ASpiderActor::ASpiderActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->Config = NULL;
    this->DebugDraw = false;
    this->TriggerComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("TriggerComponent"));
    this->EyeDynamicMaterial = NULL;
    this->TriggerComponent->SetupAttachment(RootComponent);
}

void ASpiderActor::TriggerEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ASpiderActor::TriggerBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ASpiderActor::OnRep_State() {
}

void ASpiderActor::OnRaceStart(AIgnitionGameplayCompetition* Competition) {
}

void ASpiderActor::OnRaceRestart() {
}

void ASpiderActor::OnRaceInitalizationCompleted() {
}

void ASpiderActor::MulticastSpawnParticles_Implementation(const FTransform& Transf) {
}

void ASpiderActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ASpiderActor, State);
}


