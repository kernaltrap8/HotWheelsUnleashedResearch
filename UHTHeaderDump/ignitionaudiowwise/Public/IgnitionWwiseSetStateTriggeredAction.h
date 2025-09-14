#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioWwiseBaseTriggeredAction.h"
#include "IgnitionWwiseSetStateTriggeredAction.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONAUDIOWWISE_API UIgnitionWwiseSetStateTriggeredAction : public UIgnitionAudioWwiseBaseTriggeredAction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StateGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StateName;
    
    UIgnitionWwiseSetStateTriggeredAction();

};

