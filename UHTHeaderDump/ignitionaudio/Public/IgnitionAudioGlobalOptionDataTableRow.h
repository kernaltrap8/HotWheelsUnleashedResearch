#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioDataTableRowBase.h"
#include "IgnitionAudioGlobalOptionDataTableRow.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionAudioGlobalOptionDataTableRow : public FIgnitionAudioDataTableRowBase {
    GENERATED_BODY()
public:
    FIgnitionAudioGlobalOptionDataTableRow();
};

