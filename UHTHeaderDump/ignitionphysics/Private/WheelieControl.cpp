#include "WheelieControl.h"

UWheelieControl::UWheelieControl(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("WheelieControl");
    this->UseCombinedInput = false;
    this->bApplyOnWheelie = false;
    this->WheelieDeadzone = 0.10f;
    this->bApplyOnStoppie = false;
    this->StoppieDeadzone = 0.10f;
    this->bApplyPowerWheelie = false;
    this->PowerWheelieAcceleration = 10.00f;
    this->PowerWheelieIntensityScale = 1.00f;
    this->TargetPosition = 0.00f;
    this->PowerWheelie = 0.00f;
}


