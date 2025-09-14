#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandformService.h"
#include "IgnitionLandformController.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandformController : public FIgnitionLandformService {
    GENERATED_BODY()
public:
    FIgnitionLandformController();
};

