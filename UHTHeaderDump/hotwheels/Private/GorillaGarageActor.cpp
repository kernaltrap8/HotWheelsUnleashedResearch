#include "GorillaGarageActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent
#include "Net/UnrealNetwork.h"

AGorillaGarageActor::AGorillaGarageActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->LeftDoor = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("LeftDoor"));
    this->RightDoor = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RightDoor"));
    this->CollisionCheckArea = CreateDefaultSubobject<UBoxComponent>(TEXT("CheckArea"));
    this->Config = NULL;
    this->Seed = -1;
    this->CollisionCheckArea->SetupAttachment(RootComponent);
    this->LeftDoor->SetupAttachment(RootComponent);
    this->RightDoor->SetupAttachment(RootComponent);
}


void AGorillaGarageActor::OnRep_InitSeed() {
}

void AGorillaGarageActor::OnRaceSetup() {
}



void AGorillaGarageActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AGorillaGarageActor, Seed);
}


