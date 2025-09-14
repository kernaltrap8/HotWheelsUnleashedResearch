#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=EOrientation -FallbackName=EOrientation
#include "GameSpecificFocusableWidget.h"
#include "OnOptionWidgetDelegateDelegate.h"
#include "UIOptionConfiguration.h"
#include "OptionWidget.generated.h"

class UGameSpecificButtonUserWidget;
class UIgnitionButtonUserWidget;
class UImage;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UOptionWidget : public UGameSpecificFocusableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOptionWidgetDelegate OnOptionIncrement;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOptionWidgetDelegate OnOptionDecrement;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHideArrowsWhenLocked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EOrientation> NavigationOrientation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificButtonUserWidget* DecrementButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificButtonUserWidget* IncrementButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* OptionImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* LockedFocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* LockedUnfocusAnimation;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUIOptionConfiguration UIConfiguration;
    
public:
    UOptionWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void SetConfiguration(const FUIOptionConfiguration& InOptionConfiguration);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnIncrementButtonClicked(UIgnitionButtonUserWidget* InButton);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDecrementButtonClicked(UIgnitionButtonUserWidget* InButton);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnArrowButtonClicked(UIgnitionButtonUserWidget* InButton);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitConfiguration(const FUIOptionConfiguration& InOptionConfiguration);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FUIOptionConfiguration GetUIOptionConfiguration() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    FText GetOptionValue();
    
    UFUNCTION(BlueprintCallable)
    FText GetOptionTitle();
    
public:
    UFUNCTION(BlueprintCallable)
    bool CanIncrement();
    
    UFUNCTION(BlueprintCallable)
    bool CanDecrement();
    
};

