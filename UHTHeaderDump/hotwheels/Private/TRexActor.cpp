#include "TRexActor.h"
#include "Net/UnrealNetwork.h"

ATRexActor::ATRexActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->Config = NULL;
    this->JawMesh = NULL;
    this->HeadMesh = NULL;
    this->SkeletalTRex = NULL;
    this->AnimInstance = NULL;
    this->JawSocket = NULL;
    this->HeadSocket = NULL;
    this->GameState = NULL;
}


void ATRexActor::OnSemaphoreStarted() {
}

void ATRexActor::OnRep_InitFreezedVehiclesPositions() {
}

void ATRexActor::OnRaceSetup() {
}

void ATRexActor::OnRaceRestart() {
}

void ATRexActor::OnCompetitorsPlacedInStartingGird() {
}

void ATRexActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATRexActor, FreezedVehiclesPositions);
}


