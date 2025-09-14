#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioUIEventHandle.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionAudioUIEventHandle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 AudioUIEventHandle;
    
    FIgnitionAudioUIEventHandle();
};

