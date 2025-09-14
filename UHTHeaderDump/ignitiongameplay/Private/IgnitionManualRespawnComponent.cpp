#include "IgnitionManualRespawnComponent.h"
#include "Net/UnrealNetwork.h"

UIgnitionManualRespawnComponent::UIgnitionManualRespawnComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RespawnActionName = TEXT("Respawn");
    this->RespawnTimeThreshold = 2.00f;
    this->SpeedThresholdToActivateRespawn = 5.00f;
    this->bIsRespawnable = false;
    this->bIsSpeedUnderThreshold = false;
    this->bIsRespawnInputPressed = false;
    this->CurrentRespawnTime = 0.00f;
}

void UIgnitionManualRespawnComponent::SetManualRespawnEnabled(bool bEnable) {
}

void UIgnitionManualRespawnComponent::OnRespawnInputReleased() {
}

void UIgnitionManualRespawnComponent::OnRespawnInputPressed() {
}

void UIgnitionManualRespawnComponent::ClientResetInitialState_Implementation() {
}

void UIgnitionManualRespawnComponent::ClientHandleDeactivation_Implementation() {
}

void UIgnitionManualRespawnComponent::ClientHandleActivation_Implementation() {
}

void UIgnitionManualRespawnComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionManualRespawnComponent, bIsRespawnable);
}


