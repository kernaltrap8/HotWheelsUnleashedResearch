#pragma once
#include "CoreMinimal.h"
#include "ObservationStats.h"
#include "PropertyStats.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONREINFORCE_API FPropertyStats : public FObservationStats {
    GENERATED_BODY()
public:
    FPropertyStats();
};

