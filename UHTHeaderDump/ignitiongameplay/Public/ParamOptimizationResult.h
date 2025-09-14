#pragma once
#include "CoreMinimal.h"
#include "ParamOptimizationResult.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FParamOptimizationResult {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LapTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Configuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LeanSpeedMean;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SplineDistanceMean;
    
    FParamOptimizationResult();
};

