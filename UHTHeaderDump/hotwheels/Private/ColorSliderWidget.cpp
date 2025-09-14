#include "ColorSliderWidget.h"

UColorSliderWidget::UColorSliderWidget() {
    this->HueText = FText::FromString(TEXT("EDITOR_MENU_ADVANCED-PALETTE_HUE"));
    this->SaturationText = FText::FromString(TEXT("EDITOR_MENU_ADVANCED-PALETTE_SATURATION"));
    this->ValueText = FText::FromString(TEXT("EDITOR_MENU_ADVANCED-PALETTE_BRIGHTNESS"));
    this->MinHue = 0.00f;
    this->MaxHue = 0.00f;
    this->MinSaturation = 0.00f;
    this->MaxSaturation = 0.00f;
    this->MinValue = 0.00f;
    this->MaxValue = 0.00f;
    this->HueSlider = NULL;
    this->SaturationSlider = NULL;
    this->ValueSlider = NULL;
    this->ColorPreview = NULL;
    this->Container = NULL;
}

void UColorSliderWidget::OnSliderValueChanged(float NewValue) {
}

void UColorSliderWidget::OnSliderFocusReceived(const UIgnitionFocusableWidget* FocusedSlider) {
}


