#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=PhysicsVehicleWheel -FallbackName=PhysicsVehicleWheel
#include "VehicleWheelFront.generated.h"

UCLASS(Blueprintable)
class UVehicleWheelFront : public UPhysicsVehicleWheel {
    GENERATED_BODY()
public:
    UVehicleWheelFront();

};

