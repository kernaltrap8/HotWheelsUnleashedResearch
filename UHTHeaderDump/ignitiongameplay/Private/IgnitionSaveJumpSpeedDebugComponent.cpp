#include "IgnitionSaveJumpSpeedDebugComponent.h"

UIgnitionSaveJumpSpeedDebugComponent::UIgnitionSaveJumpSpeedDebugComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bOnlyHumanPlayer = true;
    this->DistanceThresholdFromJump = 100.00f;
    this->AvoidingWhoops = true;
    this->bShowHUD = true;
    this->bLogOnFile = false;
}


