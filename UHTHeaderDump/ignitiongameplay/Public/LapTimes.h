#pragma once
#include "CoreMinimal.h"
#include "LapTimes.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FLapTimes {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<float> LapTime;
    
    FLapTimes();
};

