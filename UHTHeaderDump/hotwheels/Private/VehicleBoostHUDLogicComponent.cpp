#include "VehicleBoostHUDLogicComponent.h"

UVehicleBoostHUDLogicComponent::UVehicleBoostHUDLogicComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BoostElement = NULL;
    this->StartingGridComponent = NULL;
    this->VehicleEffectAsset = NULL;
}

void UVehicleBoostHUDLogicComponent::PowerUpEffectChanged(const FName& InPresetName, bool Inactive) {
}

void UVehicleBoostHUDLogicComponent::PowerUpChanged(const FName& InPresetName, bool Inactive) {
}

void UVehicleBoostHUDLogicComponent::OnVehicleInitialized() {
}

bool UVehicleBoostHUDLogicComponent::IsValid() const {
    return false;
}

bool UVehicleBoostHUDLogicComponent::IsInfinite() const {
    return false;
}

bool UVehicleBoostHUDLogicComponent::IsFullyCharged() const {
    return false;
}

bool UVehicleBoostHUDLogicComponent::IsFastCharging() const {
    return false;
}

bool UVehicleBoostHUDLogicComponent::IsBoostInUse() const {
    return false;
}

bool UVehicleBoostHUDLogicComponent::HasSlots() const {
    return false;
}

float UVehicleBoostHUDLogicComponent::GetSlotFuelPercentage(int32 SlotIndex) const {
    return 0.0f;
}

float UVehicleBoostHUDLogicComponent::GetContinousFuelPercentage() const {
    return 0.0f;
}

int32 UVehicleBoostHUDLogicComponent::GetBoostSlotInUse() const {
    return 0;
}

int32 UVehicleBoostHUDLogicComponent::GetBoostCapacityAsSlots() const {
    return 0;
}

bool UVehicleBoostHUDLogicComponent::BosterSlamMustBlink() const {
    return false;
}


