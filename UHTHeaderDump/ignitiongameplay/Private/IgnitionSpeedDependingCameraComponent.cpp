#include "IgnitionSpeedDependingCameraComponent.h"

UIgnitionSpeedDependingCameraComponent::UIgnitionSpeedDependingCameraComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CameraParent = NULL;
    this->VehicleParent = NULL;
    this->VehicleMovement = NULL;
    this->MaxAdmissibleSpeed = 1000.00f;
    this->MinAdmissibleSpeed = 0.00f;
    this->MaxFOVIncrement = 10.00f;
    this->MaxDriftAngle = 0.00f;
    this->MaxAccelerationValue = 20.00f;
    this->AccelerationMaxFOVIncrement = 10.00f;
    this->DriftControlEnabled = false;
    this->StrengthFOV = 0.00f;
    this->BouncinessFOV = 0.00f;
    this->deltafilter = 1.00f;
    this->StrengthSpringArmLength = 0.00f;
    this->BouncinessSpringArmLength = 0.00f;
    this->StrengthSpringArmPitch = 0.00f;
    this->BouncinessSpringArmPitch = 0.00f;
    this->SpringArmLengthOffset = 0.00f;
    this->SpringArmPitchOffset = 0.00f;
    this->AccelerationSpringArmLengthOffset = 0.00f;
    this->AccelerationSpringArmPitchOffset = 0.00f;
    this->CurrentMaterial = NULL;
    this->ActiveWhenPaused = false;
    this->TurnedOn = true;
    this->currentPlayerController = NULL;
    this->currentSpringArm = NULL;
    this->Wheel = NULL;
}


