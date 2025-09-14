#pragma once
#include "CoreMinimal.h"
#include "DiscreteOptionMultipliers.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDiscreteOptionMultipliers {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, float> ValueMultiplierMap;
    
    FDiscreteOptionMultipliers();
};

