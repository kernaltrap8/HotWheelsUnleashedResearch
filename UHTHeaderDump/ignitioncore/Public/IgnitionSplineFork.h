#pragma once
#include "CoreMinimal.h"
#include "IgnitionSplineFork.generated.h"

class UIgnitionSplineInterface;

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionSplineFork {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineInterface* NextSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ForkDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NextSplineForkDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsEnd;
    
    FIgnitionSplineFork();
};

