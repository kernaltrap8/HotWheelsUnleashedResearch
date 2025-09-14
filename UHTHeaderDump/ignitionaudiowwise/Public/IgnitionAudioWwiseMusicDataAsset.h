#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioMusicDataAsset -FallbackName=IgnitionAudioMusicDataAsset
#include "IgnitionAudioWwiseMusicDataAsset.generated.h"

class UAkAudioEvent;

UCLASS(Blueprintable)
class IGNITIONAUDIOWWISE_API UIgnitionAudioWwiseMusicDataAsset : public UIgnitionAudioMusicDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioEvent* AudioEvent;
    
    UIgnitionAudioWwiseMusicDataAsset();

};

