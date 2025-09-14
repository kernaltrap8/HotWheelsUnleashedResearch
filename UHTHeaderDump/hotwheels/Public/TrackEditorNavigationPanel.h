#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=OnInputAction__DelegateSignature -FallbackName=OnInputActionDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "TrackEditorNavigationPanel.generated.h"

class UIgnitionNavigationButton;
class UPressedReleasedNavigationButton_OLD;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackEditorNavigationPanel : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NavigationPanelAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PrevModeParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NextModeParameter;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PrevModeActivationInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NextModeActivationInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PrevInputActionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NextInputActionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPressedReleasedNavigationButton_OLD* ButtonActivationPrev;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPressedReleasedNavigationButton_OLD* ButtonActivationNext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionNavigationButton* ButtonNavPrev;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionNavigationButton* ButtonNavNext;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInputAction OnInputPrevActivationPressed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInputAction OnInputPrevActivationReleased;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInputAction OnInputNextActivationPressed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInputAction OnInputNextActivationReleased;
    
public:
    UTrackEditorNavigationPanel();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetupMode(const FText& ModeName, const FText& PrevMode, const FText& NextMode);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnPrevActivationReleased();
    
    UFUNCTION(BlueprintCallable)
    void OnPrevActivationPressed();
    
    UFUNCTION(BlueprintCallable)
    void OnNextActivationReleased();
    
    UFUNCTION(BlueprintCallable)
    void OnNextActivationPressed();
    
};

