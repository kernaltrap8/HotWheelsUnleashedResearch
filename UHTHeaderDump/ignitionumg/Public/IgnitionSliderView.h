#pragma once
#include "CoreMinimal.h"
#include "EContainerMode.h"
#include "IgnitionFocusableWidget.h"
#include "OnUpdateSliderValueDelegate.h"
#include "SliderConfiguration.h"
#include "SliderSound.h"
#include "IgnitionSliderView.generated.h"

class UIgnitionArrowButton;
class UIgnitionSliderLogic;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionSliderView : public UIgnitionFocusableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EContainerMode Mode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSliderSound SliderSound;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateSliderValue OnUpdateSliderValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Title;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionSliderLogic* Controller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionArrowButton* PreviousButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionArrowButton* NextButton;
    
public:
    UIgnitionSliderView();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateMinimumLimit(bool AtLimit);
    
    UFUNCTION(BlueprintCallable)
    void UpdateMaximumLimit(bool AtLimit);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateGraphicItem();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateCurrentValue(float NewValue);
    
    UFUNCTION(BlueprintCallable)
    void UnbindEvents();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetValue(float NewValue);
    
    UFUNCTION(BlueprintCallable)
    void Setup(const FSliderConfiguration& InConfiguration);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetTitle(const FText& NewTitle);
    
    UFUNCTION(BlueprintCallable)
    void SetSliderId(const FName& NewId);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetLock(bool NewIsLocked);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocked();
    
    UFUNCTION(BlueprintCallable)
    void InitializeController();
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleButtonLimit(bool AtLimit, UIgnitionArrowButton* Button);
    
    UFUNCTION(BlueprintCallable)
    void GoToPreviousItem();
    
    UFUNCTION(BlueprintCallable)
    void GoToNextItem();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetValue() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void GetScrollListAtomicItems(UIgnitionArrowButton*& InPreviousButton, UIgnitionArrowButton*& InNextButton);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPercentage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentStep() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void BindEvents();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AreValuesHidden();
    
};

