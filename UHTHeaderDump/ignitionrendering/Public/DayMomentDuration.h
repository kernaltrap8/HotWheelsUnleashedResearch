#pragma once
#include "CoreMinimal.h"
#include "EDayMoment.h"
#include "DayMomentDuration.generated.h"

USTRUCT(BlueprintType)
struct FDayMomentDuration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDayMoment DayMoment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Min;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Max;
    
    IGNITIONRENDERING_API FDayMomentDuration();
};

