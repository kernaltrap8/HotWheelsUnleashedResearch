#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioFlexAsset -FallbackName=IgnitionAudioFlexAsset
#include "IgnitionAudioWwiseFlexCompoConfig.h"
#include "IgnitionAudioWwiseFlexAsset.generated.h"

class UAkAudioBank;

UCLASS(Blueprintable)
class UIgnitionAudioWwiseFlexAsset : public UIgnitionAudioFlexAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UAkAudioBank*> Banks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionAudioWwiseFlexCompoConfig Config;
    
    UIgnitionAudioWwiseFlexAsset();

};

