#include "VehicleTimedStartingGridComponent.h"
#include "Net/UnrealNetwork.h"

UVehicleTimedStartingGridComponent::UVehicleTimedStartingGridComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FailShakeDuration = 1.00f;
    this->GameSemaphore = NULL;
    this->GameVehicle = NULL;
    this->MoveComp = NULL;
    this->BoostElement = NULL;
    this->StartingGridShakeElement = NULL;
    this->RepFinalFuel = 0.00f;
    this->RepTimeIntervalIndex = 0;
    this->RepShakeState = 0;
}

void UVehicleTimedStartingGridComponent::ServerTurnOffShake_Implementation() {
}

void UVehicleTimedStartingGridComponent::ServerSetBoostFuel_Implementation(float BoostFuel, int32 TimeIntIndex) {
}

void UVehicleTimedStartingGridComponent::ServerRequestFlame_Implementation(int32 TimeIntIndex) {
}

void UVehicleTimedStartingGridComponent::OnRep_TurnOffShake() {
}

void UVehicleTimedStartingGridComponent::OnRep_SetBoostFuel() {
}

void UVehicleTimedStartingGridComponent::OnRep_RequestFlame() {
}

void UVehicleTimedStartingGridComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UVehicleTimedStartingGridComponent, RepFinalFuel);
    DOREPLIFETIME(UVehicleTimedStartingGridComponent, RepTimeIntervalIndex);
    DOREPLIFETIME(UVehicleTimedStartingGridComponent, RepShakeState);
}


