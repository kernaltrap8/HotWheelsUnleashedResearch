#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
#include "IgnitionProjectorOverride.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionProjectorOverride {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTransform Transform;
    
    FIgnitionProjectorOverride();
};

