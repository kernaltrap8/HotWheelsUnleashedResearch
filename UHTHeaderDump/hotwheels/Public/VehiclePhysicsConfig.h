#pragma once
#include "CoreMinimal.h"
#include "VehiclePhysicsConfig.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FVehiclePhysicsConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, float> PropertiesOverride;
    
    FVehiclePhysicsConfig();
};

