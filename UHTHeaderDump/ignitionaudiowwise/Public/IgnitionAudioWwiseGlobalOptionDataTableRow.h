#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioGlobalOptionDataTableRow -FallbackName=IgnitionAudioGlobalOptionDataTableRow
#include "IgnitionAudioWwiseGlobalOptionDataTableRow.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIOWWISE_API FIgnitionAudioWwiseGlobalOptionDataTableRow : public FIgnitionAudioGlobalOptionDataTableRow {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RTPCName;
    
    FIgnitionAudioWwiseGlobalOptionDataTableRow();
};

