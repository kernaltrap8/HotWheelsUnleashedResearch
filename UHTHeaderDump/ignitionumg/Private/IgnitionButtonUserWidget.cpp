#include "IgnitionButtonUserWidget.h"

UIgnitionButtonUserWidget::UIgnitionButtonUserWidget() {
    this->bIsFocusable = true;
    this->LogicButton = NULL;
    this->LogicText = NULL;
}

void UIgnitionButtonUserWidget::SetTextSize(const int32 ButtonTextSize) {
}

void UIgnitionButtonUserWidget::SetTextJustification(TEnumAsByte<ETextJustify::Type> TextJustification) {
}

void UIgnitionButtonUserWidget::SetTextCase_Implementation(const ETextCase& InTextCase) {
}

void UIgnitionButtonUserWidget::SetText_Implementation(const FText& ButtonText) {
}

void UIgnitionButtonUserWidget::SetStyle(const FIgnitionButtonStyle& ButtonStyle) {
}

void UIgnitionButtonUserWidget::SetParameter_Implementation(FName ButtonParameter) {
}

void UIgnitionButtonUserWidget::SetOnFocusLostAnimation(UWidgetAnimation* InAnimOnFocusLost, float StartAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode, float PlaybackSpeed) {
}

void UIgnitionButtonUserWidget::SetOnFocusedAnimation(UWidgetAnimation* InAnimOnFocused, float StartAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode, float PlaybackSpeed) {
}

void UIgnitionButtonUserWidget::SetLocalizeText(bool isLocalizeButtonText) {
}

void UIgnitionButtonUserWidget::SetIsLocked_Implementation(bool isButtonLocked) {
}


void UIgnitionButtonUserWidget::SetFocusAnimation(UUserWidget* InAnimatedWidget, UWidgetAnimation* InAnimOnFocused, UWidgetAnimation* InAnimOnFocusLost) {
}

void UIgnitionButtonUserWidget::SetEnable_Implementation(bool isButtonEnable) {
}

void UIgnitionButtonUserWidget::SetAction_Implementation(FName ButtonAction) {
}

void UIgnitionButtonUserWidget::OnButtonUnhover_Implementation(UIgnitionButton* Button) {
}

void UIgnitionButtonUserWidget::OnButtonRelease_Implementation(UIgnitionButton* Button) {
}

void UIgnitionButtonUserWidget::OnButtonPress_Implementation(UIgnitionButton* Button) {
}

void UIgnitionButtonUserWidget::OnButtonHover_Implementation(UIgnitionButton* Button) {
}

void UIgnitionButtonUserWidget::OnButtonFocusReceive_Implementation(UIgnitionButton* Button) {
}

void UIgnitionButtonUserWidget::OnButtonFocusLost_Implementation(UIgnitionButton* Button) {
}

void UIgnitionButtonUserWidget::OnButtonClick_Implementation(UIgnitionButton* Button) {
}

void UIgnitionButtonUserWidget::InvalidateText() const {
}

void UIgnitionButtonUserWidget::InitializeButton(UIgnitionButton* InstancedButton, UIgnitionTextBlock* InstancedLogicText) {
}

UIgnitionButton* UIgnitionButtonUserWidget::GetLogicButton() const {
    return NULL;
}

void UIgnitionButtonUserWidget::DynamicSetButtonConfiguration_Implementation(const FButtonConfiguration& InButtonConfiguration) {
}



