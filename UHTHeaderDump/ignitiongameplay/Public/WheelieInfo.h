#pragma once
#include "CoreMinimal.h"
#include "WheelieInfo.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FWheelieInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WheelieTotalAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WheelieTotalTime;
    
    FWheelieInfo();
};

