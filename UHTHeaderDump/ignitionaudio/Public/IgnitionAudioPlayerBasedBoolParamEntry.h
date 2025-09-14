#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioPlayerBasedParamEntry.h"
#include "IgnitionAudioPlayerBasedBoolParamEntry.generated.h"

class UIgnitionAudioPlayerBasedBoolParameter;

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionAudioPlayerBasedBoolParamEntry : public FIgnitionAudioPlayerBasedParamEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionAudioPlayerBasedBoolParameter* BoolParam;
    
    FIgnitionAudioPlayerBasedBoolParamEntry();
};

