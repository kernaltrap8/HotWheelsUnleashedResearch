#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioEvent -FallbackName=IgnitionAudioEvent
#include "IgnitionAudioEventWwise.generated.h"

class UAkAudioEvent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONAUDIOWWISE_API UIgnitionAudioEventWwise : public UIgnitionAudioEvent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioEvent* AkAudioEvent;
    
    UIgnitionAudioEventWwise();

};

