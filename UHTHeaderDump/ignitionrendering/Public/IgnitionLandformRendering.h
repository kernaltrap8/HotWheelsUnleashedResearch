#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandformService.h"
#include "IgnitionLandformRendering.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandformRendering : public FIgnitionLandformService {
    GENERATED_BODY()
public:
    FIgnitionLandformRendering();
};

