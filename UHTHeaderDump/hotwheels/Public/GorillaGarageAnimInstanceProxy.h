#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AnimInstanceProxy -FallbackName=AnimInstanceProxy
#include "GorillaGarageAnimInstanceProxy.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FGorillaGarageAnimInstanceProxy : public FAnimInstanceProxy {
    GENERATED_BODY()
public:
    FGorillaGarageAnimInstanceProxy();
};

