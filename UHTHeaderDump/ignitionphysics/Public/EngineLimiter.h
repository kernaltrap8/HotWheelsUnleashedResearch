#pragma once
#include "CoreMinimal.h"
#include "EngineLimiter.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FEngineLimiter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bLimiterReached;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float TimeOverLimiter;
    
    FEngineLimiter();
};

