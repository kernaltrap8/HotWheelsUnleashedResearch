#pragma once
#include "CoreMinimal.h"
#include "SinParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FSinParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Amplitude;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Omega;
    
    FSinParameters();
};

