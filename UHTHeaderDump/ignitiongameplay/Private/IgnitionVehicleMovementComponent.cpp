#include "IgnitionVehicleMovementComponent.h"
#include "IgnitionPredictorReplicaHandler.h"

UIgnitionVehicleMovementComponent::UIgnitionVehicleMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->WheelSetups.AddDefaulted(4);
    this->ReplicaHandlerClass = UIgnitionPredictorReplicaHandler::StaticClass();
    this->WaterDragMaxLevel = 0.00f;
    this->HelpCurveThreshold = 0.80f;
    this->HelpAnticipation = 0.25f;
    this->bEnableHelpOnlyGrounded = false;
    this->HelpAngularAccelerationRollWeight = 1.00f;
    this->HelpAngularAccelerationPitchWeight = 1.00f;
    this->HelpAngularAccelerationYawWeight = 1.00f;
    this->HelpFollowerLinearAccelerationMultiplier = 1.00f;
    this->HelpFollowerAngularAccelerationMultiplier = 1.00f;
    this->UseSuspensionSweeps = false;
    this->EnableSweepsOnlyForLocalPlayer = false;
    this->bSaveFullState = false;
    this->AligningTorque = 0.00f;
    this->IsConstrained = false;
    this->TuningComponent = NULL;
}

void UIgnitionVehicleMovementComponent::ResetVehicle() {
}

bool UIgnitionVehicleMovementComponent::IsLimiterReached() const {
    return false;
}

UPhysicsVehicleWheel* UIgnitionVehicleMovementComponent::GetWheel(int32 WheelIdx) const {
    return NULL;
}

float UIgnitionVehicleMovementComponent::GetWeightLongitudinalAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetWeightLateralAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetThrottleAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetSteerAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetRiderPositionAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetOriginalWeightLongitudinalAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetOriginalWeightLateralAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetOriginalThrottleAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetOriginalSteerAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetOriginalRiderPositionAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetOriginalHandbrakeAction() const {
    return 0.0f;
}

bool UIgnitionVehicleMovementComponent::GetOriginalGearUpAction() const {
    return false;
}

bool UIgnitionVehicleMovementComponent::GetOriginalGearDownAction() const {
    return false;
}

float UIgnitionVehicleMovementComponent::GetOriginalClutchAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetOriginalBrakeAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetHandbrakeAction() const {
    return 0.0f;
}

bool UIgnitionVehicleMovementComponent::GetGearUpAction() const {
    return false;
}

bool UIgnitionVehicleMovementComponent::GetGearDownAction() const {
    return false;
}

float UIgnitionVehicleMovementComponent::GetClutchAction() const {
    return 0.0f;
}

float UIgnitionVehicleMovementComponent::GetBrakeAction() const {
    return 0.0f;
}

void UIgnitionVehicleMovementComponent::ForceVehicleVelocity(const FVector& LinearVelocity, const FVector& AngularVelocity, bool bAlignTransmissionSpeed) {
}

void UIgnitionVehicleMovementComponent::ChangeWheelShapeSize(int32 WheelIdx, float ShapeRadius, float ShapeWidth, float TrackSize) {
}


