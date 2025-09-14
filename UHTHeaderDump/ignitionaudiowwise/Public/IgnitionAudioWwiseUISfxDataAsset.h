#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioUISfxDataAsset -FallbackName=IgnitionAudioUISfxDataAsset
#include "IgnitionAudioWwiseUISfxDataAsset.generated.h"

class UAkAudioEvent;

UCLASS(Blueprintable)
class IGNITIONAUDIOWWISE_API UIgnitionAudioWwiseUISfxDataAsset : public UIgnitionAudioUISfxDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioEvent* AudioEvent;
    
    UIgnitionAudioWwiseUISfxDataAsset();

};

