#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioPlayerBasedParamEntry.h"
#include "IgnitionAudioPlayerBasedFloatParamEntry.generated.h"

class UIgnitionAudioPlayerBasedFloatParameter;

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionAudioPlayerBasedFloatParamEntry : public FIgnitionAudioPlayerBasedParamEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionAudioPlayerBasedFloatParameter* FloatParam;
    
    FIgnitionAudioPlayerBasedFloatParamEntry();
};

