#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AnimInstanceProxy -FallbackName=AnimInstanceProxy
#include "CarAnimInstanceProxy.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FCarAnimInstanceProxy : public FAnimInstanceProxy {
    GENERATED_BODY()
public:
    FCarAnimInstanceProxy();
};

