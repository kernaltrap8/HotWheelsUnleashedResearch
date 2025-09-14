#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandformService.h"
#include "IgnitionLandformCanvas.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandformCanvas : public FIgnitionLandformService {
    GENERATED_BODY()
public:
    FIgnitionLandformCanvas();
};

