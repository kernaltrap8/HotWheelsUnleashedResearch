#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioBaseTriggeredAction -FallbackName=IgnitionAudioBaseTriggeredAction
#include "IgnitionAudioWwiseBaseTriggeredAction.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONAUDIOWWISE_API UIgnitionAudioWwiseBaseTriggeredAction : public UIgnitionAudioBaseTriggeredAction {
    GENERATED_BODY()
public:
    UIgnitionAudioWwiseBaseTriggeredAction();

};

