#pragma once
#include "CoreMinimal.h"
#include "ChargedTuning.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FChargedTuning {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Probability;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PressButtonRatePerSecond;
    
    FChargedTuning();
};

