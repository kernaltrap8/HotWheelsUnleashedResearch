#include "IndyTrapActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

AIndyTrapActor::AIndyTrapActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
    this->Config = NULL;
    this->MeshComponent = (UStaticMeshComponent*)RootComponent;
}


void AIndyTrapActor::OnRaceStart(AIgnitionGameplayCompetition* Competition) {
}

void AIndyTrapActor::OnRaceRestart() {
}

void AIndyTrapActor::OnRaceEnd() {
}

void AIndyTrapActor::MulticastSpawnVFX_Implementation(int32 HoleIndex) {
}


