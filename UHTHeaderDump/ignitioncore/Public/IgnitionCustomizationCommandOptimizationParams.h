#pragma once
#include "CoreMinimal.h"
#include "IgnitionCustomizationCommandOptimizationParams.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionCustomizationCommandOptimizationParams {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAlwaysInvalidate;
    
    FIgnitionCustomizationCommandOptimizationParams();
};

