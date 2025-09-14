#include "IgnitionCockpitGaugeWidgetLogic.h"

UIgnitionCockpitGaugeWidgetLogic::UIgnitionCockpitGaugeWidgetLogic() {
    this->mTextSpeed = NULL;
    this->mTextSpeed2 = NULL;
    this->mTextGear = NULL;
    this->mTextGear2 = NULL;
    this->mTextLapTime = NULL;
    this->mTextLapTime2 = NULL;
    this->mTextRPM = NULL;
    this->mTextRPM2 = NULL;
    this->mTextTurboCompressor = NULL;
    this->mRPMLinearProgressBar = NULL;
    this->mRPMLinearProgressBarInverse = NULL;
    this->mProgressBarRPM = NULL;
    this->mRingBarRPM = NULL;
    this->mNeedleRPM = NULL;
    this->mNeedleSpeed = NULL;
    this->mNeedleTurboCompressor = NULL;
    this->mNeedleTurboCompressor2 = NULL;
    this->mRPMDividerThreshold = 0.00f;
    this->mRPMTextDivider = 0.00f;
    this->mGaugeNumFrames = 0.00f;
    this->mProgressBarRPMStartingValue = 0.00f;
    this->mProgressBarRPMInverseStartingValue = 0.00f;
    this->mNeedleRPMStartingAngle = 0.00f;
    this->mNeedleSpeedStartingAngle = 0.00f;
    this->mNeedleTurboCompressorMaxRotation = 0.00f;
    this->mNeedleTurboCompressorMaxRotation2 = 0.00f;
    this->mNeedleTCStartingAngle = 0.00f;
    this->mNeedleTCStartingAngle2 = 0.00f;
    this->mUseMeters = false;
}

void UIgnitionCockpitGaugeWidgetLogic::InitTurboCompressorWidgets(UTextBlock* TextTurboCompressorWidget, UImage* NeedleTurboCompressor, UImage* NeedleTurboCompressor2, UTurboCompressorVehicleElement* TurboCompressorRef, float NewMNeedleTCStartingAngle, float NewMNeedleTCStartingAngle2, float NeedleTCMaxRotation, float NeedleTCMaxRotation2) {
}

void UIgnitionCockpitGaugeWidgetLogic::InitSpeedWidgets(UTextBlock* TextSpeedWidget, UTextBlock* TextSpeed2Widget, UImage* NeedleSpeed, float NeedleSpeedStartingAngle, bool useMeters) {
}

void UIgnitionCockpitGaugeWidgetLogic::InitRPMWidgets(UTextBlock* TextRPMWidget, UTextBlock* TextRPM2Widget, UProgressBar* RPMLinearProgressBarWidget, UProgressBar* RPMLinearProgressBarInverseWidget, UImage* RPMProgressBarWidget, UImage* RPMRingBarWidget, UImage* NeedleRPM, float RPMDividerThreshold, float RPMTextDivider, float ProgressBarRPMStartingValue, float ProgressBarRPMInverseStartingValue, float GaugeNumFrames, float NeedleRPMStartingAngle) {
}

void UIgnitionCockpitGaugeWidgetLogic::InitReferences(UTextBlock* TextSpeedWidget, UTextBlock* TextSpeed2Widget, UTextBlock* TextGearWidget, UTextBlock* TextGear2Widget, UTextBlock* TextLapTimeWidget, UTextBlock* TextLapTime2Widget, UTextBlock* TextRPMWidget, UTextBlock* TextRPM2Widget, UTextBlock* TextTurboCompressorWidget, UProgressBar* RPMLinearProgressBarWidget, UProgressBar* RPMLinearProgressBarInverseWidget, UImage* RPMProgressBarWidget, UImage* RPMRingBarWidget, UImage* NeedleRPM, UImage* NeedleSpeed, UImage* NeedleTurboCompressor, UImage* NeedleTurboCompressor2, UTurboCompressorVehicleElement* TurboCompressorRef, float RPMDividerThreshold, float RPMTextDivider, float ProgressBarRPMStartingValue, float ProgressBarRPMInverseStartingValue, float GaugeNumFrames, float NeedleRPMStartingAngle, float NeedleSpeedStartingAngle, float NewMNeedleTCStartingAngle, float NewMNeedleTCStartingAngle2, float NeedleTCMaxRotation, float NeedleTCMaxRotation2, bool useMeters) {
}

void UIgnitionCockpitGaugeWidgetLogic::InitLedArray(TArray<UImage*> ledArray, bool IsLeft, bool IsAlternativeLedArray) {
}

void UIgnitionCockpitGaugeWidgetLogic::InitLapTimeTexts(UTextBlock* TextLapTimeWidget, UTextBlock* TextLapTime2Widget) {
}

void UIgnitionCockpitGaugeWidgetLogic::InitGearWidgets(UTextBlock* TextGearWidget, UTextBlock* TextGear2Widget) {
}


