#pragma once
#include "CoreMinimal.h"
#include "SERAvoidanceOtherVehicle.generated.h"

class AIgnitionVehiclePawn;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FSERAvoidanceOtherVehicle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* VehiclePawn;
    
    FSERAvoidanceOtherVehicle();
};

