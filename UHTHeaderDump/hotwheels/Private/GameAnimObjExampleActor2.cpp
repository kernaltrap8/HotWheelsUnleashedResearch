#include "GameAnimObjExampleActor2.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent
#include "Net/UnrealNetwork.h"

AGameAnimObjExampleActor2::AGameAnimObjExampleActor2(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->MeshCompo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshCompo"));
    this->Phase1Duration = 3.00f;
    this->Phase1Reps = 4;
    this->Phase2Duration = 4.00f;
    this->Phase2Reps = 2;
    this->Phase3Duration = 2.50f;
    this->Phase3Reps = 2;
    this->MeshCompo->SetupAttachment(RootComponent);
}

void AGameAnimObjExampleActor2::OnRep_State() {
}

void AGameAnimObjExampleActor2::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AGameAnimObjExampleActor2, State);
}


