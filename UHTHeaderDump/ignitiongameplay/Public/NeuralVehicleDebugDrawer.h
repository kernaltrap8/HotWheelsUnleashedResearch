#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=PhysicsVehicleDebugDrawer -FallbackName=PhysicsVehicleDebugDrawer
#include "NeuralVehicleDebugDrawer.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UNeuralVehicleDebugDrawer : public UPhysicsVehicleDebugDrawer {
    GENERATED_BODY()
public:
    UNeuralVehicleDebugDrawer();

};

