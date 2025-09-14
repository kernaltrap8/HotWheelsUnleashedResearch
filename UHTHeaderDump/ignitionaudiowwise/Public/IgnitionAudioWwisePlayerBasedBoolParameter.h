#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioPlayerBasedBoolParameter -FallbackName=IgnitionAudioPlayerBasedBoolParameter
#include "IgnitionAudioWwisePlayerBasedBoolParameter.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONAUDIOWWISE_API UIgnitionAudioWwisePlayerBasedBoolParameter : public UIgnitionAudioPlayerBasedBoolParameter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RTPCName;
    
    UIgnitionAudioWwisePlayerBasedBoolParameter();

};

