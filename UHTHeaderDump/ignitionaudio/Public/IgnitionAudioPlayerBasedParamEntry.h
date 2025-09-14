#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioPlayerBasedParamEntry.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionAudioPlayerBasedParamEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    FIgnitionAudioPlayerBasedParamEntry();
};

