#pragma once
#include "CoreMinimal.h"
#include "DLCVehiclesUpgradedByRarityCounterTuple.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDLCVehiclesUpgradedByRarityCounterTuple {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<int32, int32> VehicleUpgradedByRarityCounter;
    
    FDLCVehiclesUpgradedByRarityCounterTuple();
};

