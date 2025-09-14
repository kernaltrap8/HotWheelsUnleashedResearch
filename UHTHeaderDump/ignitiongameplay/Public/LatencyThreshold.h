#pragma once
#include "CoreMinimal.h"
#include "LatencyThreshold.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FLatencyThreshold {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Threshold;
    
    FLatencyThreshold();
};

