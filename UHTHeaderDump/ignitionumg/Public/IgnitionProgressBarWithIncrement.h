#pragma once
#include "CoreMinimal.h"
#include "IgnitionWidget.h"
#include "OnAnimationEndedDelegate.h"
#include "OnBarFilledDelegate.h"
#include "IgnitionProgressBarWithIncrement.generated.h"

class UIgnitionSegmentedBarChart;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionProgressBarWithIncrement : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAnimationEnded AnimationEndedEvent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnBarFilled BarFilledEvent;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSegmentedBarChart* SegmentedBar;
    
public:
    UIgnitionProgressBarWithIncrement();

    UFUNCTION(BlueprintCallable)
    void SetupProgressBarWithIncrement(float InMinValue, float InMaxValue, float InValue, float InIncrement);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnBarFilled();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnBarAnimationFinished();
    
    UFUNCTION(BlueprintCallable)
    void NotifyBarAnimationEnded();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AnimateBar(float InMinValue, float InMaxValue, float InValue, float InIncrement);
    
};

