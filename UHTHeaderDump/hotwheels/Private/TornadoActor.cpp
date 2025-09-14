#include "TornadoActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent
#include "Net/UnrealNetwork.h"

ATornadoActor::ATornadoActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->BoxCompo = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxCompo"));
    this->NewMoveCompo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("NewMoveCompo"));
    this->Config = NULL;
    this->Manager = NULL;
    this->CapturedPawn = NULL;
    this->BoxCompo->SetupAttachment(RootComponent);
    this->NewMoveCompo->SetupAttachment(RootComponent);
}

void ATornadoActor::OnRep_State() {
}

void ATornadoActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATornadoActor, PosParams);
    DOREPLIFETIME(ATornadoActor, State);
}


