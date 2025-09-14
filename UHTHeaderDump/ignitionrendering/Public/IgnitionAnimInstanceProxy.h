#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AnimInstanceProxy -FallbackName=AnimInstanceProxy
#include "IgnitionAnimInstanceProxy.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionAnimInstanceProxy : public FAnimInstanceProxy {
    GENERATED_BODY()
public:
    IGNITIONRENDERING_API FIgnitionAnimInstanceProxy();
};

