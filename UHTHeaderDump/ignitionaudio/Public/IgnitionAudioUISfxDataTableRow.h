#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioDataTableRowBase.h"
#include "IgnitionAudioUISfxDataTableRow.generated.h"

class UIgnitionAudioEvent;

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionAudioUISfxDataTableRow : public FIgnitionAudioDataTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAudioEvent* AudioEvent;
    
    FIgnitionAudioUISfxDataTableRow();
};

