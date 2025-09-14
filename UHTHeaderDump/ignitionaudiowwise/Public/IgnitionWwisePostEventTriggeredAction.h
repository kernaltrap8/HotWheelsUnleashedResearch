#pragma once
#include "CoreMinimal.h"
#include "IgnitionAudioWwiseBaseTriggeredAction.h"
#include "IgnitionWwisePostEventTriggeredAction.generated.h"

class AActor;
class UAkAudioEvent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONAUDIOWWISE_API UIgnitionWwisePostEventTriggeredAction : public UIgnitionAudioWwiseBaseTriggeredAction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* TargetActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioEvent* AkAudioEvent;
    
    UIgnitionWwisePostEventTriggeredAction();

};

