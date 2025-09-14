#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "IgnitionAudioDataTableRowBase.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionAudioDataTableRowBase : public FTableRowBase {
    GENERATED_BODY()
public:
    FIgnitionAudioDataTableRowBase();
};

