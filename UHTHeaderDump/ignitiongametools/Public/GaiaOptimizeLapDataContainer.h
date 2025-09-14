#pragma once
#include "CoreMinimal.h"
#include "GaiaOptimizeLapData.h"
#include "GaiaOptimizeLapDataContainer.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMETOOLS_API FGaiaOptimizeLapDataContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGaiaOptimizeLapData> DataContainer;
    
    FGaiaOptimizeLapDataContainer();
};

