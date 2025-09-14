#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "EOptionsTypeWidget.h"
#include "OnOptionFocusChangedDelegate.h"
#include "OnOptionInteractionDelegate.h"
#include "PlayEnterAnimationInterface.h"
#include "Templates/SubclassOf.h"
#include "OptionsListWidget.generated.h"

class UDelayedEnterAnimationManager;
class UEditableTextOptionWidget;
class UIgnitionFocusableWidget;
class UOptionWidget;
class UPanelWidget;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UOptionsListWidget : public UIgnitionWidget, public IPlayEnterAnimationInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOptionInteraction OnOptionIncrementDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOptionInteraction OnOptionDecrementDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOptionFocusChanged OnOptionFocusReceivedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOptionFocusChanged OnOptionFocusLostDelegate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ElementsEnterAnimationDelay;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EOptionsTypeWidget, TSubclassOf<UOptionWidget>> OptionWidgetClasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UEditableTextOptionWidget> EditableTextOptionWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* OptionsContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* EnterAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDelayedEnterAnimationManager* EnterAnimationManager;
    
public:
    UOptionsListWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PlayEnterAnimation();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnTextEntryOptionValueChanged(UEditableTextOptionWidget* Widget);
    
    UFUNCTION(BlueprintCallable)
    void OnOptionIncrement(UOptionWidget* Widget);
    
    UFUNCTION(BlueprintCallable)
    void OnOptionFocusReceived(const UIgnitionFocusableWidget* Widget);
    
    UFUNCTION(BlueprintCallable)
    void OnOptionFocusLost(const UIgnitionFocusableWidget* Widget);
    
    UFUNCTION(BlueprintCallable)
    void OnOptionDecrement(UOptionWidget* Widget);
    

    // Fix for true pure virtual functions not being implemented
};

