#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AkAudio -ObjectName=EAkCallbackType -FallbackName=EAkCallbackType
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioVoiceOverComponent -FallbackName=IgnitionAudioVoiceOverComponent
#include "IgnitionAudioWwiseVoiceOverComponent.generated.h"

class UAkCallbackInfo;
class UAkComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIOWWISE_API UIgnitionAudioWwiseVoiceOverComponent : public UIgnitionAudioVoiceOverComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UAkComponent* AkComponent;
    
public:
    UIgnitionAudioWwiseVoiceOverComponent(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void EndOfEvent(EAkCallbackType InCallbackType, UAkCallbackInfo* InCallbackInfo);
    
};

