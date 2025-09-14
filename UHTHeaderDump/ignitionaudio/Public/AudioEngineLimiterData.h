#pragma once
#include "CoreMinimal.h"
#include "AudioEngineLimiterData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FAudioEngineLimiterData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverridePhysicThrottle;
    
    FAudioEngineLimiterData();
};

