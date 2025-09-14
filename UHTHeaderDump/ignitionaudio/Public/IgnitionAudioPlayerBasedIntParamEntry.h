#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioPlayerBasedParamEntry.h"
#include "IgnitionAudioPlayerBasedIntParamEntry.generated.h"

class UIgnitionAudioPlayerBasedIntParameter;

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionAudioPlayerBasedIntParamEntry : public FIgnitionAudioPlayerBasedParamEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionAudioPlayerBasedIntParameter* IntParam;
    
    FIgnitionAudioPlayerBasedIntParamEntry();
};

