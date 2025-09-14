#pragma once
#include "CoreMinimal.h"
#include "IgnitionVehicleAvoidanceData.generated.h"

class AIgnitionVehiclePawn;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionVehicleAvoidanceData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AIgnitionVehiclePawn> firstVehicle;
    
    FIgnitionVehicleAvoidanceData();
};

