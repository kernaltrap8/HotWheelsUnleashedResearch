#include "RemoteOptimizationServerComponent.h"

URemoteOptimizationServerComponent::URemoteOptimizationServerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TestComponent = false;
    this->OffsetFromFinish = 0.00f;
    this->ProtectionTimeout = 180.00f;
    this->ResampleInitialSpline = true;
    this->MinimumResamplingFactor = 4;
    this->EnableSimulationSpeedUp = false;
    this->PhysicsFixedSubSteps = 4;
    this->PhysicsFixedFrequency = 30.00f;
    this->MaxTickRateOverride = 0.00f;
    this->DisableWorldRendering = false;
    this->Vehicle = NULL;
    this->MarkerGroup = NULL;
    this->AIController = NULL;
}

bool URemoteOptimizationServerComponent::SetupSplineData() {
    return false;
}

void URemoteOptimizationServerComponent::SetupInitialRespawnHandler() {
}


void URemoteOptimizationServerComponent::RespawnAtStartPosition() {
}

void URemoteOptimizationServerComponent::OnCollisionEvent() {
}

void URemoteOptimizationServerComponent::NotifySystemReady() {
}


void URemoteOptimizationServerComponent::HandleVehicleStartRespawn(AIgnitionVehiclePawn* RespawnedVehicle) {
}

void URemoteOptimizationServerComponent::HandleVehicleRespawned(AIgnitionVehiclePawn* RespawnedVehicle) {
}


