#include "RiderComponent.h"

FRiderComponent::FRiderComponent() {
    this->SimulateRider = false;
    this->bCorrectCOMOffsetWithGravity = false;
    this->VisualTransform = ERiderVisualTransform::Static;
    this->InheritTargetLean = 0.00f;
    this->InheritVelocityPitch = 0.00f;
    this->InheritVelocityYaw = 0.00f;
    this->InheritVelocityYawLookAhead = 0.00f;
    this->SaddleHeight = 0.00f;
    this->StoppedSpeed = 0.00f;
    this->WeightInfluence = 0.00f;
    this->LeanInfluence = 0.00f;
    this->Mass = 0.00f;
    this->RiderK = 0.00f;
    this->RiderDamp = 0.00f;
    this->RiderAngularK = 0.00f;
    this->RiderAngularDamp = 0.00f;
    this->RiderAngularDampChassisFactor = 0.00f;
    this->bUseNewRiderDelta = false;
    this->BikeVelocityAlignmentFactor = 0.00f;
    this->TorqueBasedMovement = false;
    this->DragScale = 0.00f;
    this->bUseChassisTargetTransform = false;
    this->ForceMagnitude = 0.00f;
    this->HorizontalForceMagnitude = 0.00f;
    this->VerticalForceMagnitude = 0.00f;
    this->Vehicle = NULL;
    this->InputHandler = NULL;
}

