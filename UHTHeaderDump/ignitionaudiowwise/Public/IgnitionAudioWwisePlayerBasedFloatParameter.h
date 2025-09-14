#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioPlayerBasedFloatParameter -FallbackName=IgnitionAudioPlayerBasedFloatParameter
#include "IgnitionAudioWwisePlayerBasedFloatParameter.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONAUDIOWWISE_API UIgnitionAudioWwisePlayerBasedFloatParameter : public UIgnitionAudioPlayerBasedFloatParameter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RTPCName;
    
    UIgnitionAudioWwisePlayerBasedFloatParameter();

};

