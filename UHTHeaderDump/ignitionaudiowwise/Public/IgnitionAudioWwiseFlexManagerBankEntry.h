#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioWwiseFlexManagerBankEntry.generated.h"

class UAkAudioBank;

USTRUCT(BlueprintType)
struct FIgnitionAudioWwiseFlexManagerBankEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioBank* Bank;
    
    IGNITIONAUDIOWWISE_API FIgnitionAudioWwiseFlexManagerBankEntry();
};

