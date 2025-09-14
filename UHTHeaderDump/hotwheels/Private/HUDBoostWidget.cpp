#include "HUDBoostWidget.h"

UHUDBoostWidget::UHUDBoostWidget() {
    this->ProgressBar = NULL;
    this->AdditionalFuelElements = NULL;
    this->BoostProgressBar = NULL;
    this->MinBoostAmount = 3.00f;
    this->ChargedBoost = NULL;
    this->ContinousBoost = NULL;
    this->PowerUpAsset = NULL;
    this->BoostElement = NULL;
}

void UHUDBoostWidget::PowerUpEffectChanged(const FName& InPresetName, bool Inactive) {
}

void UHUDBoostWidget::PowerUpChanged(const FName& InPresetName, bool Inactive) {
}


