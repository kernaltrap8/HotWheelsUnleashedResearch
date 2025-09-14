#include "IgnitionRiderAnimInstance.h"

UIgnitionRiderAnimInstance::UIgnitionRiderAnimInstance() {
    this->RiderWeightX = 0.00f;
    this->RiderWeightX_Abs = 0.00f;
    this->RiderWeightY = 0.00f;
    this->RiderWeightY_Abs = 0.00f;
    this->OriginalRiderWeightY = 0.00f;
    this->RiderLean = 0.00f;
    this->RiderLean_Abs = 0.00f;
    this->OriginalRiderPosition = 0.00f;
    this->IsFallen = 1.00f;
    this->RagdollStrengthCurve = NULL;
    this->RagdollStrengthCurveFromTime = NULL;
    this->RagdollImpulseCurve = NULL;
    this->FallType = ERiderFallTypeEnum::VE_None;
    this->RagdollSide = 0.00f;
    this->RagdollFace = 0.00f;
    this->RagdollRollingSpeed = 0.00f;
    this->RagdollVelocityFace = 0.00f;
    this->RagdollVelocitySide = 0.00f;
    this->RagdollVelocityUp = 0.00f;
    this->RagdollSpeed = 0.00f;
    this->RiderStabilizationThreshold = 0.00f;
    this->IsRiderStabilized = 0.00f;
    this->BikeLean = 0.00f;
    this->BikeLean_Abs = 0.00f;
    this->BikePitch = 0.00f;
    this->BikePitch_Abs = 0.00f;
    this->BikeWheelie = 0.00f;
    this->BikeStoppie = 0.00f;
    this->BikeFrontBrake = 0.00f;
    this->BikeRearBrake = 0.00f;
    this->BikeFrontSuspensionLoad = 0.00f;
    this->BikeRearSuspensionLoad = 0.00f;
    this->BikeFrontWheelSlip = 0.00f;
    this->BikeFrontWheelContact = 0.00f;
    this->BikeRearWheelSlip = 0.00f;
    this->BikeRearWheelContact = 0.00f;
    this->BikeFrontWheelSurfaceType = 0;
    this->BikeRearWheelSurfaceType = 0;
    this->BikeFrontWheelWetPercentage = 0.00f;
    this->BikeRearWheelWetPercentage = 0.00f;
    this->ClutchTypeMultiplier = 1.00f;
    this->SplineCurvatureRadius = 0.00f;
    this->AirborneDistance = 0.00f;
}

void UIgnitionRiderAnimInstance::OnRagdollSimulationChanged(UIgnitionRagdollComponent* InSender) {
}

void UIgnitionRiderAnimInstance::OnCharPhysDeactivated(UActorComponent* Component) {
}

void UIgnitionRiderAnimInstance::OnCharPhysActivated(UActorComponent* Component, bool bReset) {
}



