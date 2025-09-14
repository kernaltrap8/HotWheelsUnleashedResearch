#pragma once
#include "CoreMinimal.h"
#include "VehicleRotatedDimensions.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FVehicleRotatedDimensions {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LeftWidth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RightWidth;
    
    FVehicleRotatedDimensions();
};

