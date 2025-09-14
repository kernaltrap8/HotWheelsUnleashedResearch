#pragma once
#include "CoreMinimal.h"
#include "IgnitionBaseContainerLogic.h"
#include "OnUpdateValueDelegate.h"
#include "SliderConfiguration.h"
#include "IgnitionSliderLogic.generated.h"

class UIgnitionArrowButton;
class UIgnitionButtonUserWidget;

UCLASS(Blueprintable)
class IGNITIONUMG_API UIgnitionSliderLogic : public UIgnitionBaseContainerLogic {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateValue OnUpdateValue;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionArrowButton* DecreaseButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionArrowButton* IncreaseButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSliderConfiguration Configuration;
    
public:
    UIgnitionSliderLogic();

    UFUNCTION(BlueprintCallable)
    void SetValue(float InValue);
    
    UFUNCTION(BlueprintCallable)
    void Setup(const FSliderConfiguration& InConfiguration);
    
    UFUNCTION(BlueprintCallable)
    void SetStep(int32 InStep);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetIsLocked(bool InIsLocked);
    
    UFUNCTION(BlueprintCallable)
    void InitializeSwitch(UIgnitionArrowButton* InDecreaseButton, UIgnitionArrowButton* InIncreaseButton);
    
private:
    UFUNCTION(BlueprintCallable)
    void IncreaseButtonClicked(UIgnitionButtonUserWidget* Button);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentValue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentStep() const;
    
    UFUNCTION(BlueprintCallable)
    void FreeSlider();
    
private:
    UFUNCTION(BlueprintCallable)
    void DecreaseButtonClicked(UIgnitionButtonUserWidget* Button);
    
    UFUNCTION(BlueprintCallable)
    void BlinkIncreaseButton();
    
    UFUNCTION(BlueprintCallable)
    void BlinkDecreaseButton();
    
};

