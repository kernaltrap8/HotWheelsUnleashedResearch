#include "PhysicsVehicleMovementComponent.h"

UPhysicsVehicleMovementComponent::UPhysicsVehicleMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PhysicsVehicle = NULL;
    this->PhysicsVehicleDebugDrawer = NULL;
    this->TimeDilatation = 1.00f;
    this->bHasValidPhysicsState = false;
    this->VehicleSetup = NULL;
    this->DefaultTireData = NULL;
    this->ReplicaHandlerClass = NULL;
    this->PhysicsVehicleDebugDrawerClass = NULL;
    this->ForceInput = false;
    this->IsAnimationUsingPhysics = true;
    this->TireType = ETireType::Standard;
    this->ReplicaHandler = NULL;
    this->InputHandler = NULL;
}

void UPhysicsVehicleMovementComponent::SetWheelRotationSpeed(int32 WheelIndex, float WheelRotationSpeed) {
}

void UPhysicsVehicleMovementComponent::SetWeightLongitudinalInput(float Weight) {
}

void UPhysicsVehicleMovementComponent::SetWeightLateralInput(float Weight) {
}

void UPhysicsVehicleMovementComponent::SetTuckInInput(float TuckIn) {
}

void UPhysicsVehicleMovementComponent::SetThrottleInput(float Throttle) {
}

void UPhysicsVehicleMovementComponent::SetTargetGear(int32 GearNum, bool bImmediate) {
}

void UPhysicsVehicleMovementComponent::SetSteeringInput(float Steering) {
}

void UPhysicsVehicleMovementComponent::SetSimulationEnabled(bool InEnabled, bool InResetVehicle) {
}

void UPhysicsVehicleMovementComponent::SetRiderPositionInput(float Position) {
}

void UPhysicsVehicleMovementComponent::SetInputActions(const FVehicleActions& VehicleActions) {
}

void UPhysicsVehicleMovementComponent::SetHandbrakeInput(float HandBrake) {
}

void UPhysicsVehicleMovementComponent::SetGearUp(bool bNewGearUp) {
}

void UPhysicsVehicleMovementComponent::SetGearInput(int32 Gear) {
}

void UPhysicsVehicleMovementComponent::SetGearDown(bool bNewGearDown) {
}

void UPhysicsVehicleMovementComponent::SetExtraAxis3(float AxisValue) {
}

void UPhysicsVehicleMovementComponent::SetExtraAxis2(float AxisValue) {
}

void UPhysicsVehicleMovementComponent::SetExtraAxis1(float AxisValue) {
}

void UPhysicsVehicleMovementComponent::SetExtra3(bool bExtra3) {
}

void UPhysicsVehicleMovementComponent::SetExtra2(bool bExtra2) {
}

void UPhysicsVehicleMovementComponent::SetExtra1(bool bExtra1) {
}

void UPhysicsVehicleMovementComponent::SetEngineRotationSpeed(float EngineRotationSpeed) {
}

void UPhysicsVehicleMovementComponent::SetCurrentGear(int32 GearNum) {
}

void UPhysicsVehicleMovementComponent::SetClutchInput(float Clutch) {
}

void UPhysicsVehicleMovementComponent::SetBrakeInput(float Brake) {
}

void UPhysicsVehicleMovementComponent::ServerUpdateReplicatedStateBuffer_Implementation(const TArray<uint8>& Buffer, float WorldTime) {
}
bool UPhysicsVehicleMovementComponent::ServerUpdateReplicatedStateBuffer_Validate(const TArray<uint8>& Buffer, float WorldTime) {
    return true;
}

void UPhysicsVehicleMovementComponent::ResetInputActions() {
}

bool UPhysicsVehicleMovementComponent::IsOnGround() const {
    return false;
}

bool UPhysicsVehicleMovementComponent::IsNearGround() const {
    return false;
}

float UPhysicsVehicleMovementComponent::GetWheelRotationSpeed(int32 WheelIndex) const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetWeightLongitudinalInput() const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetWeightLateralInput() const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetTuckInInput() const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetThrottleInput() const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetSuspensionTravel(int32 SuspensionIdx) const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetSuspensionSpeed(int32 SuspensionIdx) const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetSteeringInput() const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetRiderPositionInput() const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetNormalizedDistanceFromGround() const {
    return 0.0f;
}

FVehicleActions UPhysicsVehicleMovementComponent::GetInputActions() const {
    return FVehicleActions{};
}

float UPhysicsVehicleMovementComponent::GetHandbrakeInput() const {
    return 0.0f;
}

bool UPhysicsVehicleMovementComponent::GetGearUp() const {
    return false;
}

int32 UPhysicsVehicleMovementComponent::GetGearInput() const {
    return 0;
}

bool UPhysicsVehicleMovementComponent::GetGearDown() const {
    return false;
}

float UPhysicsVehicleMovementComponent::GetExtraAxis3() const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetExtraAxis2() const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetExtraAxis1() const {
    return 0.0f;
}

bool UPhysicsVehicleMovementComponent::GetExtra3() const {
    return false;
}

bool UPhysicsVehicleMovementComponent::GetExtra2() const {
    return false;
}

bool UPhysicsVehicleMovementComponent::GetExtra1() const {
    return false;
}

float UPhysicsVehicleMovementComponent::GetEngineRotationSpeed() const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetDistanceFromGround() const {
    return 0.0f;
}

int32 UPhysicsVehicleMovementComponent::GetCurrentGear() const {
    return 0;
}

float UPhysicsVehicleMovementComponent::GetClutchInput() const {
    return 0.0f;
}

float UPhysicsVehicleMovementComponent::GetBrakeInput() const {
    return 0.0f;
}

bool UPhysicsVehicleMovementComponent::AreAllWheelsOnGround() const {
    return false;
}

bool UPhysicsVehicleMovementComponent::AreAllWheelsNearGround() const {
    return false;
}


