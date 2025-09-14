#include "PhysicsVehicleFunctionLibrary.h"

UPhysicsVehicleFunctionLibrary::UPhysicsVehicleFunctionLibrary() {
}

bool UPhysicsVehicleFunctionLibrary::ApplyVehiclePhysicsSetup(APawn* TargetVehicle, UIgnitionVehiclePhysicsSetup* VehiclePhysicsSetup, const TArray<UObject*>& InInputs, bool InUpdateOnly) {
    return false;
}

FTransform UPhysicsVehicleFunctionLibrary::AdjustTeleportTransform(APhysicsVehiclePawn* VehiclePawn, FTransform OriginalTransform, TEnumAsByte<ECollisionChannel> CollisionChannel) {
    return FTransform{};
}


