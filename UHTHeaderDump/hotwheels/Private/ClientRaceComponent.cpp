#include "ClientRaceComponent.h"

UClientRaceComponent::UClientRaceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UClientRaceComponent::Server_SetOverriddenEntryPoint_Implementation(FName NewEntryPoint) {
}
bool UClientRaceComponent::Server_SetOverriddenEntryPoint_Validate(FName NewEntryPoint) {
    return true;
}

void UClientRaceComponent::Server_MoveSingleVehicleToLimbo_Implementation(AIgnitionVehiclePawn* InVehicle) {
}
bool UClientRaceComponent::Server_MoveSingleVehicleToLimbo_Validate(AIgnitionVehiclePawn* InVehicle) {
    return true;
}

void UClientRaceComponent::Server_EndSession_Implementation() {
}
bool UClientRaceComponent::Server_EndSession_Validate() {
    return true;
}


