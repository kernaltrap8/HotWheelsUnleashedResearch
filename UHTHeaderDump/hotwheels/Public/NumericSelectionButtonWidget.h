#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=EOrientation -FallbackName=EOrientation
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=ESlateVisibility -FallbackName=ESlateVisibility
#include "GameSpecificButtonUserWidget.h"
#include "OnSwitchInteractionDelegateDelegate.h"
#include "SwitchRangeChangeDelegateDelegate.h"
#include "SwitchValueChangeDelegateDelegate.h"
#include "NumericSelectionButtonWidget.generated.h"

class UIgnitionButtonUserWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UNumericSelectionButtonWidget : public UGameSpecificButtonUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSwitchInteractionDelegate OnOptionIncrement;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSwitchInteractionDelegate OnOptionDecrement;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSwitchValueChangeDelegate OnSwitchValueChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSwitchRangeChangeDelegate OnSwitchRangeChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHideArrowsWhenLocked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHideIneffectiveSwitchButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EOrientation> NavigationOrientation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificButtonUserWidget* DecrementButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificButtonUserWidget* IncrementButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Step;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESlateVisibility SwitchButtonDisabledVisibility;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESlateVisibility SwitchButtonEnabledVisibility;
    
public:
    UNumericSelectionButtonWidget();

    UFUNCTION(BlueprintCallable)
    void SetRange(int32 InMinValue, int32 InMaxValue);
    
    UFUNCTION(BlueprintCallable)
    void SetMinValue(int32 InMinValue);
    
    UFUNCTION(BlueprintCallable)
    void SetMaxValue(int32 InMaxValue);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentValue(int32 InCurrentValue);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnIncrementButtonClicked(UIgnitionButtonUserWidget* InButton);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDecrementButtonClicked(UIgnitionButtonUserWidget* InButton);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnArrowButtonClicked(UIgnitionButtonUserWidget* InButton);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMinValue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxValue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentValue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanIncrement() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanDecrement() const;
    
};

