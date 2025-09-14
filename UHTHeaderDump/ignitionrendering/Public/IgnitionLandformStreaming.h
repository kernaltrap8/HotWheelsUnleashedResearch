#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandformService.h"
#include "IgnitionLandformStreaming.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandformStreaming : public FIgnitionLandformService {
    GENERATED_BODY()
public:
    FIgnitionLandformStreaming();
};

