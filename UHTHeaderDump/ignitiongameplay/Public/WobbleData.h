#pragma once
#include "CoreMinimal.h"
#include "WobbleData.generated.h"

class UCurveFloat;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FWobbleData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* WobbleCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WobbleFrequency;
    
    FWobbleData();
};

