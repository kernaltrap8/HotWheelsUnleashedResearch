#pragma once
#include "CoreMinimal.h"
#include "VehicleInputFilter.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FVehicleInputFilter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RiseRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FallRate;
    
    FVehicleInputFilter();
};

