#include "HUDBoostWidgetNew.h"

UHUDBoostWidgetNew::UHUDBoostWidgetNew() {
    this->EffectAsset = NULL;
    this->BoostLogicComponent = NULL;
    this->EffectsComponent = NULL;
    this->BoostFullEventId = TEXT("BoostFull");
    this->BoostCapacityAsSlots = 0;
    this->bHasSlots = false;
    this->bIsInfinite = false;
    this->AnimSpeedForInitialization = 100.00f;
}



void UHUDBoostWidgetNew::PowerUpEffectChanged(const FName& InPresetName, bool Inactive) {
}

void UHUDBoostWidgetNew::PowerUpChanged(const FName& InPresetName, bool Inactive) {
}

void UHUDBoostWidgetNew::OnVehicleEffectChanged(const FName& InPresetName, bool bIsActive) {
}




void UHUDBoostWidgetNew::OnFullChargeStatusChanged(bool bIsFull) {
}


void UHUDBoostWidgetNew::OnFastChargeChanged(bool bIsActive) {
}


void UHUDBoostWidgetNew::OnEffectDeactivated_Implementation(const FName& InPresetName) {
}

void UHUDBoostWidgetNew::OnEffectActivated_Implementation(const FName& InPresetName) {
}




void UHUDBoostWidgetNew::OnBoostTypeHasChanged(bool bInHasSlot) {
}


void UHUDBoostWidgetNew::OnBoostActivated(bool bIsActive) {
}

UWidgetAnimation* UHUDBoostWidgetNew::FindExitAnimation_Implementation(const FName& InPresetName) const {
    return NULL;
}

UWidgetAnimation* UHUDBoostWidgetNew::FindEnterAnimation_Implementation(const FName& InPresetName) const {
    return NULL;
}

void UHUDBoostWidgetNew::BoostStateChanged(EVehicleBoostState OldState, EVehicleBoostState NewState) {
}


