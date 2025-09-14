#include "PhysicsVehiclePawn.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionSkeletalMeshComponent -FallbackName=IgnitionSkeletalMeshComponent
#include "Net/UnrealNetwork.h"
#include "PhysicsVehicleMovementComponent.h"

APhysicsVehiclePawn::APhysicsVehiclePawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UIgnitionSkeletalMeshComponent>(TEXT("VehicleMesh"));
    this->PhysicsVehicleMovement = CreateDefaultSubobject<UPhysicsVehicleMovementComponent>(TEXT("MovementComp"));
    this->Mesh = (UIgnitionSkeletalMeshComponent*)RootComponent;
    this->ClientNetUpdateFrequency = -1.00f;
}

void APhysicsVehiclePawn::UpdateVehiclePhysicsSetup() {
}

void APhysicsVehiclePawn::SetChassisCollisions(TEnumAsByte<ECollisionChannel> Channel, bool Enabled) {
}

void APhysicsVehiclePawn::OnRep_ReplicatedVehicle() {
}

void APhysicsVehiclePawn::Net_SetChassisCollisions_Implementation(TEnumAsByte<ECollisionChannel> Channel, bool Enabled) {
}

bool APhysicsVehiclePawn::IsPossessedByPlayer() const {
    return false;
}

bool APhysicsVehiclePawn::IsPossessedByAI() const {
    return false;
}

bool APhysicsVehiclePawn::IsNetworkSimulated() const {
    return false;
}

void APhysicsVehiclePawn::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APhysicsVehiclePawn, ReplicatedVehicle);
}


