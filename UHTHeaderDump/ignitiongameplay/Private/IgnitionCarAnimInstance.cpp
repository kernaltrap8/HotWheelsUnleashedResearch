#include "IgnitionCarAnimInstance.h"

UIgnitionCarAnimInstance::UIgnitionCarAnimInstance() {
    this->WheelRotation.AddDefaulted(4);
    this->WheelRotators.AddDefaulted(4);
    this->IsWatched = true;
    this->RumbleComponentRef = NULL;
    this->PlayerController = NULL;
    this->bEnableDebugPrint = false;
    this->MaxWheelOscillation = 0.00f;
    this->MaxWheelRotation = 0.00f;
    this->bIsRadiatorVentActive = false;
    this->RadiatorVentMultiplier = 360.00f;
    this->bIsDamperSpringActive = true;
    this->DamperSpringMinClamp = 0.10f;
    this->DamperSpringMaxClamp = 100.00f;
    this->HandbrakeInterpSpeed = 0.00f;
    this->HandbrakeAngleRotation = 0.00f;
    this->WipersMaxRotation = 100.00f;
}

void UIgnitionCarAnimInstance::StopWipers() {
}

void UIgnitionCarAnimInstance::StartWipers() {
}

void UIgnitionCarAnimInstance::OnCustomizationChanged() {
}


