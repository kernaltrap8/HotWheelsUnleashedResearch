#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionPlayCutsceneWidget -FallbackName=IgnitionPlayCutsceneWidget
#include "VideoPlaybackEventDelegate.h"
#include "GamePlayCutsceneWidget.generated.h"

class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGamePlayCutsceneWidget : public UIgnitionPlayCutsceneWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVideoPlaybackEvent OnVideoEnded;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVideoPlaybackEvent OnVideoStopped;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool StopPlayerOnDestruct;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PlayDelaySec;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* LoadVideoFadeInAnimation;
    
public:
    UGamePlayCutsceneWidget();

    UFUNCTION(BlueprintCallable)
    void StopVideo();
    
    UFUNCTION(BlueprintCallable)
    void PlayVideo(const FString& InSourceName, bool InLooped, bool InPlayAudio);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnStopVideo();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnEndVideo();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnBeforePlayVideo();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnAfterPlayVideo();
    
private:
    UFUNCTION(BlueprintCallable)
    void _OnDelayedPlayTimeout();
    
};

