#include "GameSpecificButtonUserWidget.h"

UGameSpecificButtonUserWidget::UGameSpecificButtonUserWidget() {
    this->HoldProgressMaterialParamName = TEXT("Progress");
    this->HoldingSoundEventId = TEXT("Confirm_Hold");
    this->HoldEndSoundEventId = TEXT("Confirm_Hold_End");
    this->CurrentFocusAnimation = NULL;
    this->CurrentUnfocusAnimation = NULL;
    this->bIsNew = false;
    this->DefaultFocusAnimation = NULL;
    this->DefaultUnfocusAnimation = NULL;
    this->LockedFocusAnimation = NULL;
    this->LockedUnfocusAnimation = NULL;
    this->EnterAnimation = NULL;
    this->HoldIconImage = NULL;
    this->HoldProgressImage = NULL;
    this->StartHoldAnimation = NULL;
    this->EndHoldAnimation = NULL;
    this->HoldButtonManager = NULL;
}

void UGameSpecificButtonUserWidget::StopFocusAnimations() {
}





void UGameSpecificButtonUserWidget::PlayEnterAnimation_Implementation() {
}

void UGameSpecificButtonUserWidget::OnInputDeviceChanged(int32 InPlayerIndex, EInputType InInputType) {
}

void UGameSpecificButtonUserWidget::OnHoldStarted_Implementation() {
}

void UGameSpecificButtonUserWidget::OnHoldProgressChanged_Implementation(float InPercentageValue) {
}

void UGameSpecificButtonUserWidget::OnHoldCleared_Implementation() {
}

void UGameSpecificButtonUserWidget::OnHoldAccepted_Implementation() {
}

bool UGameSpecificButtonUserWidget::IsAnHoldButton() const {
    return false;
}

FName UGameSpecificButtonUserWidget::GetHoldAction() const {
    return NAME_None;
}

void UGameSpecificButtonUserWidget::CheckNewStatus() {
}


