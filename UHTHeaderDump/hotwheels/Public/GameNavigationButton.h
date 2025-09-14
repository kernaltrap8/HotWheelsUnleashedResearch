#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionNavigationButton -FallbackName=IgnitionNavigationButton
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=EInputType -FallbackName=EInputType
#include "EButtonGraphicLockingState.h"
#include "GameSpecificNavigationButtonConfiguration.h"
#include "PlayEnterAnimationInterface.h"
#include "GameNavigationButton.generated.h"

class UHoldButtonManager;
class UImage;
class UNavigationDynamicIcon;
class UWidgetAnimation;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameNavigationButton : public UIgnitionNavigationButton, public IPlayEnterAnimationInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AutoSetupButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName HoldingSoundEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName HoldEndSoundEvent;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName HoldProgressMaterialParamName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UNavigationDynamicIcon* ModifierNavigationIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* EnterAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* HoldProgressImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* StartHoldAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* EndHoldAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UHoldButtonManager* HoldButtonManager;
    
public:
    UGameNavigationButton();

private:
    UFUNCTION(BlueprintCallable)
    void RemovePlayGoLimitations();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void RefreshUI();
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void RefreshHoldStateUI(bool bInIsHoldButton);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PlayEnterAnimation();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnInputDeviceChanged(int32 InPlayerIndex, EInputType InInputType);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnHoldStarted();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnHoldProgressChanged(float InPercentageValue);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnHoldCleared();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnHoldAccepted();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FGameSpecificNavigationButtonConfiguration GetNavigationButtonExtraConfiguration() const;
    

    // Fix for true pure virtual functions not being implemented
};

