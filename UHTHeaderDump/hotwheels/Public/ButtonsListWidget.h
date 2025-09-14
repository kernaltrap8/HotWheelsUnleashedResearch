#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "ButtonsListElementSetup.h"
#include "OnListButtonEventDelegate.h"
#include "PlayEnterAnimationInterface.h"
#include "Templates/SubclassOf.h"
#include "ButtonsListWidget.generated.h"

class UDelayedEnterAnimationManager;
class UGameSpecificButtonUserWidget;
class UIgnitionButtonUserWidget;
class UPanelWidget;
class UWidgetAnimation;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UButtonsListWidget : public UIgnitionWidget, public IPlayEnterAnimationInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGameSpecificButtonUserWidget> DefaultButtonsClass;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnListButtonEvent OnButtonClicked;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnListButtonEvent OnButtonFocused;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ElementsEnterAnimationDelay;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FButtonsListElementSetup> ButtonsSetup;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* ButtonsContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* EnterAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDelayedEnterAnimationManager* EnterAnimationManager;
    
public:
    UButtonsListWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PlayEnterAnimation();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnChildButtonFocused(UIgnitionButtonUserWidget* InButton, bool bHasFocus);
    
    UFUNCTION(BlueprintCallable)
    void OnChildButtonClicked(UIgnitionButtonUserWidget* InButton);
    

    // Fix for true pure virtual functions not being implemented
};

