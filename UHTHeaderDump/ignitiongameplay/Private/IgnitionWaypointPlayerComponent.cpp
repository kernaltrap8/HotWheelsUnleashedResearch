#include "IgnitionWaypointPlayerComponent.h"

UIgnitionWaypointPlayerComponent::UIgnitionWaypointPlayerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ActiveWaypointIndex = 0;
}

void UIgnitionWaypointPlayerComponent::ServerWaypointPassed_Implementation(bool bIsValid, int32 WaypointIndex) {
}
bool UIgnitionWaypointPlayerComponent::ServerWaypointPassed_Validate(bool bIsValid, int32 WaypointIndex) {
    return true;
}

TArray<AIgnitionWaypoint*> UIgnitionWaypointPlayerComponent::GetWaypoints() const {
    return TArray<AIgnitionWaypoint*>();
}

void UIgnitionWaypointPlayerComponent::DeactivateWaypoint(int32 WaypointIndex) {
}

void UIgnitionWaypointPlayerComponent::ClientDeactivateWaypoint_Implementation(int32 WaypointIndex) {
}

void UIgnitionWaypointPlayerComponent::ClientActivateWaypoint_Implementation(int32 WaypointIndex) {
}

void UIgnitionWaypointPlayerComponent::ActivateWaypoint(int32 WaypointIndex) {
}


