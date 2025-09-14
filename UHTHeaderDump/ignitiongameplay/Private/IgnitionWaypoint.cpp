#include "IgnitionWaypoint.h"
#include "Net/UnrealNetwork.h"

AIgnitionWaypoint::AIgnitionWaypoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->WaypointIndex = 0;
    this->DistanceFromPlayer = 50000.00f;
    this->NearPlayer = false;
}

TArray<AIgnitionWaypoint*> AIgnitionWaypoint::SortWaypoints(TArray<AIgnitionWaypoint*>& Array) {
    return TArray<AIgnitionWaypoint*>();
}

void AIgnitionWaypoint::ResetInitialState_Implementation() {
}


FVector AIgnitionWaypoint::GetTeleportPoint_Implementation() const {
    return FVector{};
}


void AIgnitionWaypoint::CheckpointPassed(bool bValid, AIgnitionVehiclePawn* Vehicle) {
}


void AIgnitionWaypoint::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionWaypoint, WaypointIndex);
}


