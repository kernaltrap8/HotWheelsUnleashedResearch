#include "NetworkObject.h"
#include "Net/UnrealNetwork.h"

UNetworkObject::UNetworkObject() {
    this->bReplicates = true;
}

void UNetworkObject::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UNetworkObject, bReplicates);
}


