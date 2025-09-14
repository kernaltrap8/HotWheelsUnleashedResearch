#pragma once
#include "CoreMinimal.h"
#include "SpawnStartingGridParams.generated.h"

class AIgnitionMarkerGroup;
class AIgnitionVehiclePawn;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FSpawnStartingGridParams {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionVehiclePawn*> VEHICLES;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionMarkerGroup* MarkerGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float InitialSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShuffle;
    
    FSpawnStartingGridParams();
};

