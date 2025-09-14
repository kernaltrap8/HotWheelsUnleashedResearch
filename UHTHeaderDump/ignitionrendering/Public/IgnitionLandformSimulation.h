#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandformService.h"
#include "IgnitionLandformSimulation.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandformSimulation : public FIgnitionLandformService {
    GENERATED_BODY()
public:
    FIgnitionLandformSimulation();
};

