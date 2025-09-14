#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioPlayerBasedIntParameter -FallbackName=IgnitionAudioPlayerBasedIntParameter
#include "IgnitionAudioWwisePlayerBasedIntParameter.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONAUDIOWWISE_API UIgnitionAudioWwisePlayerBasedIntParameter : public UIgnitionAudioPlayerBasedIntParameter {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RTPCName;
    
    UIgnitionAudioWwisePlayerBasedIntParameter();

};

