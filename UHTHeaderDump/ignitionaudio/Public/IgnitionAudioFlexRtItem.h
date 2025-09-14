#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioFlexRtItem.generated.h"

class UIgnitionAudioFlexItem;

USTRUCT(BlueprintType)
struct FIgnitionAudioFlexRtItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionAudioFlexItem* ConfigItem;
    
    IGNITIONAUDIO_API FIgnitionAudioFlexRtItem();
};

