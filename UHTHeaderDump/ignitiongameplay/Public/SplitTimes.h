#pragma once
#include "CoreMinimal.h"
#include "LapTimes.h"
#include "SplitTimes.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FSplitTimes {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FLapTimes> LapTimes;
    
    FSplitTimes();
};

