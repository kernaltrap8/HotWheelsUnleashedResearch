#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "PhysicsWheelSetup.generated.h"

class UPhysicsVehicleWheel;

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FPhysicsWheelSetup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPhysicsVehicleWheel> WheelClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BoneName;
    
    FPhysicsWheelSetup();
};

