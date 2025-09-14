#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioRTPCToSkipOnSplitScreenDataTableRow -FallbackName=IgnitionAudioRTPCToSkipOnSplitScreenDataTableRow
#include "IgnitionAudioWwiseRTPCToSkipOnSplitScreenDataTableRow.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIOWWISE_API FIgnitionAudioWwiseRTPCToSkipOnSplitScreenDataTableRow : public FIgnitionAudioRTPCToSkipOnSplitScreenDataTableRow {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RTPCName;
    
    FIgnitionAudioWwiseRTPCToSkipOnSplitScreenDataTableRow();
};

