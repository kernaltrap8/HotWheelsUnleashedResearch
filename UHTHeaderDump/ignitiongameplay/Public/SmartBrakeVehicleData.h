#pragma once
#include "CoreMinimal.h"
#include "SmartBrakeVehicleData.generated.h"

class AIgnitionVehiclePawn;

USTRUCT(BlueprintType)
struct FSmartBrakeVehicleData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AIgnitionVehiclePawn> firstVehicle;
    
    IGNITIONGAMEPLAY_API FSmartBrakeVehicleData();
};

