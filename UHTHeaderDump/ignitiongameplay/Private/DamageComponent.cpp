#include "DamageComponent.h"

UDamageComponent::UDamageComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBreakUp = true;
    this->VehicleBreakUpThreshold = 0.90f;
    this->MaximumRepairTime = 100.00f;
}

void UDamageComponent::ResetDamagedZone(FName Zone) {
}

float UDamageComponent::GetExtimatedRepairTime() const {
    return 0.0f;
}

float UDamageComponent::GetCurrentDamageSum() const {
    return 0.0f;
}

void UDamageComponent::EnableDamage_Implementation() {
}

void UDamageComponent::DisableDamage_Implementation() {
}

void UDamageComponent::ApplyDamage(float Value, FName Zone) {
}


