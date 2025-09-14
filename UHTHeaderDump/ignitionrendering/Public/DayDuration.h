#pragma once
#include "CoreMinimal.h"
#include "DayDuration.generated.h"

USTRUCT(BlueprintType)
struct FDayDuration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SunriseTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SunsetTime;
    
    IGNITIONRENDERING_API FDayDuration();
};

