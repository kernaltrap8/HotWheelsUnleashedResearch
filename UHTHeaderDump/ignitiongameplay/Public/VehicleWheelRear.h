#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=PhysicsVehicleWheel -FallbackName=PhysicsVehicleWheel
#include "VehicleWheelRear.generated.h"

UCLASS(Blueprintable)
class UVehicleWheelRear : public UPhysicsVehicleWheel {
    GENERATED_BODY()
public:
    UVehicleWheelRear();

};

