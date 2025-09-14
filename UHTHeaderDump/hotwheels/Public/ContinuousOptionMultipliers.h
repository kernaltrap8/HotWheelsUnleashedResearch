#pragma once
#include "CoreMinimal.h"
#include "ContinuousOptionMultipliers.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FContinuousOptionMultipliers {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<float, float> ValueMultiplierMap;
    
    FContinuousOptionMultipliers();
};

