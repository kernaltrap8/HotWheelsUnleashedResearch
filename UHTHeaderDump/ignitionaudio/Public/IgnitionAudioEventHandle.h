#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioEventHandle.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionAudioEventHandle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 AudioEventHandle;
    
    FIgnitionAudioEventHandle();
};

