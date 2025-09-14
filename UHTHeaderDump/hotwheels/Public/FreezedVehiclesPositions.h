#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
#include "FreezedVehiclesPositions.generated.h"

class AGameBaseVehicle;

USTRUCT(BlueprintType)
struct FFreezedVehiclesPositions {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameBaseVehicle* Vehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTransform PrevTransform;
    
    HOTWHEELS_API FFreezedVehiclesPositions();
};

