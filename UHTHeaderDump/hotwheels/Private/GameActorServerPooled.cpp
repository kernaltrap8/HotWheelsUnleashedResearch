#include "GameActorServerPooled.h"
#include "Net/UnrealNetwork.h"

AGameActorServerPooled::AGameActorServerPooled(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ReplayActivateLocation = false;
    this->ReplayActivateRotation = false;
    this->ReplayActivateScale = false;
    this->ReplayActivateTime = false;
}

void AGameActorServerPooled::OnRep_PooledState() {
}

void AGameActorServerPooled::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AGameActorServerPooled, PooledState);
}


