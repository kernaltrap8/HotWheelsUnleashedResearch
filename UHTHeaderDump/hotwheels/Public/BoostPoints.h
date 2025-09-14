#pragma once
#include "CoreMinimal.h"
#include "BoostPoints.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FBoostPoints {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TargetOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinCurveR;
    
    FBoostPoints();
};

