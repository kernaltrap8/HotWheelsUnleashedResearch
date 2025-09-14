#include "VehicleChargedStartingGridComponent.h"
#include "Net/UnrealNetwork.h"

UVehicleChargedStartingGridComponent::UVehicleChargedStartingGridComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SmallFlameDuration = 0.00f;
    this->TotalBarCharge = 0.00f;
    this->InitialBarCharge = 0.00f;
    this->GameSemaphore = NULL;
    this->GameVehicle = NULL;
    this->MovementComponent = NULL;
    this->bSmallFlameRequested = false;
    this->FinalBarPercentage = 0.00f;
}

void UVehicleChargedStartingGridComponent::TurnOffSmallFlame() {
}

void UVehicleChargedStartingGridComponent::TurnOffBoost() {
}

void UVehicleChargedStartingGridComponent::ServerRequestSmallFlame_Implementation() {
}

void UVehicleChargedStartingGridComponent::ServerRequestBoost_Implementation(float BarPercentage) {
}

void UVehicleChargedStartingGridComponent::OnRep_RequestSmallFlame() {
}

void UVehicleChargedStartingGridComponent::OnRep_RequestBoost() {
}

void UVehicleChargedStartingGridComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UVehicleChargedStartingGridComponent, bSmallFlameRequested);
    DOREPLIFETIME(UVehicleChargedStartingGridComponent, FinalBarPercentage);
}


