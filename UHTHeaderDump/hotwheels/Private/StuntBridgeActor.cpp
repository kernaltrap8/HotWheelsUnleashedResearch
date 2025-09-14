#include "StuntBridgeActor.h"
#include "Net/UnrealNetwork.h"

AStuntBridgeActor::AStuntBridgeActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    this->bCanBeInCluster = false;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->Config = NULL;
    this->MoveableMesh = NULL;
}



void AStuntBridgeActor::OnCompetitorsPlacedInStartingGird() {
}

void AStuntBridgeActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AStuntBridgeActor, SynchState);
}


