#pragma once
#include "CoreMinimal.h"
#include "PhysicsVehicleInputRate.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FPhysicsVehicleInputRate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RiseRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FallRate;
    
    FPhysicsVehicleInputRate();
};

