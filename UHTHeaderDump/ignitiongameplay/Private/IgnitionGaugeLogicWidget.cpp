#include "IgnitionGaugeLogicWidget.h"

UIgnitionGaugeLogicWidget::UIgnitionGaugeLogicWidget() {
    this->UseKMH = true;
    this->SpeedTextBlock = NULL;
    this->GearTextBlock = NULL;
    this->RPMDigitalImage = NULL;
    this->RPMDigitalImageParameterName = TEXT("Percentage");
    this->RPMNeedleImage = NULL;
    this->SpeedNeedleImage = NULL;
    this->LimiterReachedIndicator = NULL;
    this->PerfectChangeIndicator = NULL;
    this->MinRPMNeedleRotation = 0.00f;
    this->MaxRPMNeedleRotation = 270.00f;
    this->MinSpeedNeedleRotation = 0.00f;
    this->MaxSpeedNeedleRotation = 270.00f;
}

FText UIgnitionGaugeLogicWidget::GetSuggestedGearText() {
    return FText::GetEmpty();
}

FText UIgnitionGaugeLogicWidget::GetSpeedText(bool Miles) {
    return FText::GetEmpty();
}

float UIgnitionGaugeLogicWidget::GetSpeedRenderAngle() const {
    return 0.0f;
}

float UIgnitionGaugeLogicWidget::GetRPMRenderAngle() const {
    return 0.0f;
}

FText UIgnitionGaugeLogicWidget::GetGearText() {
    return FText::GetEmpty();
}

void UIgnitionGaugeLogicWidget::AddTuningWidgets(FName TuningEntry, const TArray<UWidget*>& WidgetArray) {
}

void UIgnitionGaugeLogicWidget::AddTuningAnimation(FName TuningEntry, UWidgetAnimation* WidgetAnimation) {
}


