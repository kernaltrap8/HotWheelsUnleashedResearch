#include "IgnitionVehicleData.h"
#include "Net/UnrealNetwork.h"

UIgnitionVehicleData::UIgnitionVehicleData() {
}

void UIgnitionVehicleData::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionVehicleData, VehicleID);
}


