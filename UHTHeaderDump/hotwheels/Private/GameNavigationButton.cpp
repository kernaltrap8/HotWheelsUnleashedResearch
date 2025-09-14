#include "GameNavigationButton.h"

UGameNavigationButton::UGameNavigationButton() {
    this->HoldingSoundEvent = TEXT("Confirm_Hold");
    this->HoldEndSoundEvent = TEXT("Confirm_Hold_End");
    this->HoldProgressMaterialParamName = TEXT("Progress");
    this->ModifierNavigationIcon = NULL;
    this->EnterAnimation = NULL;
    this->HoldProgressImage = NULL;
    this->StartHoldAnimation = NULL;
    this->EndHoldAnimation = NULL;
    this->HoldButtonManager = NULL;
}

void UGameNavigationButton::RemovePlayGoLimitations() {
}




void UGameNavigationButton::PlayEnterAnimation_Implementation() {
}

void UGameNavigationButton::OnInputDeviceChanged(int32 InPlayerIndex, EInputType InInputType) {
}

void UGameNavigationButton::OnHoldStarted_Implementation() {
}

void UGameNavigationButton::OnHoldProgressChanged_Implementation(float InPercentageValue) {
}

void UGameNavigationButton::OnHoldCleared_Implementation() {
}

void UGameNavigationButton::OnHoldAccepted_Implementation() {
}

FGameSpecificNavigationButtonConfiguration UGameNavigationButton::GetNavigationButtonExtraConfiguration() const {
    return FGameSpecificNavigationButtonConfiguration{};
}


