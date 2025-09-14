#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioUIEventHandle -FallbackName=IgnitionAudioUIEventHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "CounterWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCounterWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Duration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 FramesPerUpdate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AudioEventId;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionAudioUIEventHandle AudioEvent;
    
public:
    UCounterWidget();

    UFUNCTION(BlueprintCallable)
    void StartCounter(float InStartingValue, float InEndingValue);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnUpdateCounter(float Value);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnCounterStarted();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnCounterFinished();
    
};

