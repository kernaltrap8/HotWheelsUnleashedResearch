#pragma once
#include "CoreMinimal.h"
#include "NotObstacleVehicle.generated.h"

class AIgnitionVehiclePawn;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FNotObstacleVehicle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AIgnitionVehiclePawn> Vehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeltaDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeltaSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeToReach;
    
    FNotObstacleVehicle();
};

