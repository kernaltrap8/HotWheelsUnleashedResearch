#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandformService.h"
#include "IgnitionLandformAtlas.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandformAtlas : public FIgnitionLandformService {
    GENERATED_BODY()
public:
    FIgnitionLandformAtlas();
};

