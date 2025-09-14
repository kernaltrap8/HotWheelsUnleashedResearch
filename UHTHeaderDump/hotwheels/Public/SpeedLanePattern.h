#pragma once
#include "CoreMinimal.h"
#include "ESpeedLaneDirection.h"
#include "SpeedLanePattern.generated.h"

USTRUCT(BlueprintType)
struct FSpeedLanePattern {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESpeedLaneDirection FirstLaneDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESpeedLaneDirection SecondLaneDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESpeedLaneDirection ThirdLaneDirection;
    
    HOTWHEELS_API FSpeedLanePattern();
};

