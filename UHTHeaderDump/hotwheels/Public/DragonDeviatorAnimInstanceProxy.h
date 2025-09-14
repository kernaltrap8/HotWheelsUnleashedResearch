#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=AnimInstanceProxy -FallbackName=AnimInstanceProxy
#include "DragonDeviatorAnimInstanceProxy.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDragonDeviatorAnimInstanceProxy : public FAnimInstanceProxy {
    GENERATED_BODY()
public:
    FDragonDeviatorAnimInstanceProxy();
};

