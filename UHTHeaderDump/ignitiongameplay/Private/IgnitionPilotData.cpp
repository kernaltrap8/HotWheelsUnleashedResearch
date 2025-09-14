#include "IgnitionPilotData.h"
#include "Net/UnrealNetwork.h"

UIgnitionPilotData::UIgnitionPilotData() {
}

void UIgnitionPilotData::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionPilotData, PilotId);
}


