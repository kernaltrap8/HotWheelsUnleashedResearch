#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioDataTableRowBase.h"
#include "IgnitionAudioRTPCToSkipOnSplitScreenDataTableRow.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionAudioRTPCToSkipOnSplitScreenDataTableRow : public FIgnitionAudioDataTableRowBase {
    GENERATED_BODY()
public:
    FIgnitionAudioRTPCToSkipOnSplitScreenDataTableRow();
};

