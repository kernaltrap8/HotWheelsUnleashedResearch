#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ERoundingMode -FallbackName=ERoundingMode
#include "IgnitionWidget.h"
#include "OnTextIncrementCompletedDelegate.h"
#include "OnTextIncrementStartedDelegate.h"
#include "IgnitionIncrementingText.generated.h"

class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionIncrementingText : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTextIncrementCompleted OnTextIncrementCompleted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTextIncrementStarted OnTextIncrementStart;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AnimationCompleteTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ERoundingMode> RoundingMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AlwaysSign;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseGrouping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinimumIntegralDigits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaximumIntegralDigits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinimumFractionalDigits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaximumFractionalDigits;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TargetValue;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ValueTextRef;
    
public:
    UIgnitionIncrementingText();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateValue(float InValue);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetValue(float InValue);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnStartTextIncrement();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnCompleteTextIncrement();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitializeIgnitionIncrementingText(UTextBlock*& InValueText);
    
public:
    UFUNCTION(BlueprintCallable)
    void AnimateToValue(float InValue, float StartingValue);
    
};

