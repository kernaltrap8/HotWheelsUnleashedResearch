#include "SpecialInputDisplayComponent.h"

USpecialInputDisplayComponent::USpecialInputDisplayComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TickDisplayOnlyDevice = false;
    this->TickBTDisplayDevice = true;
    this->bIsMetricSystem = true;
    this->TitleFxStateTime = 1.20f;
    this->StartFxTime = 30.00f;
    this->IdleFxTime = 30.00f;
    this->RotateSingleFxTime = 6.00f;
    this->RPMFxTime = 6.00f;
}


