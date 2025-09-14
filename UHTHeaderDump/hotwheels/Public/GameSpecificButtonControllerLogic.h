#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionButtonControllerLogic -FallbackName=IgnitionButtonControllerLogic
#include "EButtonGraphicLockingState.h"
#include "PlayEnterAnimationInterface.h"
#include "GameSpecificButtonControllerLogic.generated.h"

class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificButtonControllerLogic : public UIgnitionButtonControllerLogic, public IPlayEnterAnimationInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UWidgetAnimation*> AllFocusAnimations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* CurrentFocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* CurrentUnfocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText FallbackText;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* DefaultFocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* DefaultUnfocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* LockedFocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* LockedUnfocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* EnterAnimation;
    
public:
    UGameSpecificButtonControllerLogic();

protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void RefreshUI();
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PlayEnterAnimation();
    
    UFUNCTION(BlueprintCallable)
    bool IsInputAssigned();
    

    // Fix for true pure virtual functions not being implemented
};

