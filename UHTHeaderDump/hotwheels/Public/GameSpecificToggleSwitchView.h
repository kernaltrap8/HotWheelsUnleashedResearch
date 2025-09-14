#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionToggleSwitchView -FallbackName=IgnitionToggleSwitchView
#include "EButtonGraphicLockingState.h"
#include "PlayEnterAnimationInterface.h"
#include "GameSpecificToggleSwitchView.generated.h"

class UIgnitionButtonUserWidget;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificToggleSwitchView : public UIgnitionToggleSwitchView, public IPlayEnterAnimationInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFocusOnHover;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UWidgetAnimation*> AllFocusAnimations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* CurrentFocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* CurrentUnfocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* EnterAnimation;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* DefaultFocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* DefaultUnfocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* LockedFocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* LockedUnfocusAnimation;
    
public:
    UGameSpecificToggleSwitchView();

    UFUNCTION(BlueprintCallable)
    void SetFocusOnHover(bool bSetFocusOnHover);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PlayEnterAnimation();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnIncrementButtonClicked(UIgnitionButtonUserWidget* InButton);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDecrementButtonClicked(UIgnitionButtonUserWidget* InButton);
    

    // Fix for true pure virtual functions not being implemented
};

