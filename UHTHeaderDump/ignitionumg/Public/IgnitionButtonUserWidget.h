#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Slate -ObjectName=ETextJustify -FallbackName=ETextJustify
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=EUMGSequencePlayMode -FallbackName=EUMGSequencePlayMode
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ETextCase -FallbackName=ETextCase
#include "ButtonConfiguration.h"
#include "IgnitionButtonStyle.h"
#include "IgnitionFocusableWidget.h"
#include "OnButtonUserWidgetDelegateDelegate.h"
#include "OnButtonUserWidgetFocusDelegateDelegate.h"
#include "IgnitionButtonUserWidget.generated.h"

class UIgnitionButton;
class UIgnitionTextBlock;
class UUserWidget;
class UWidgetAnimation;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionButtonUserWidget : public UIgnitionFocusableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FButtonConfiguration ButtonConfiguration;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnButtonUserWidgetDelegate OnButtonClicked;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnButtonUserWidgetDelegate OnButtonPressed;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnButtonUserWidgetDelegate OnButtonReleased;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnButtonUserWidgetDelegate OnButtonHovered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnButtonUserWidgetDelegate OnButtonUnhovered;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnButtonUserWidgetFocusDelegate OnButtonFocused;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnButtonUserWidgetFocusDelegate OnButtonUnfocused;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionButton* LogicButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* LogicText;
    
public:
    UIgnitionButtonUserWidget();

    UFUNCTION(BlueprintCallable)
    void SetTextSize(const int32 ButtonTextSize);
    
    UFUNCTION(BlueprintCallable)
    void SetTextJustification(TEnumAsByte<ETextJustify::Type> TextJustification);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetTextCase(const ETextCase& InTextCase);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetText(const FText& ButtonText);
    
    UFUNCTION(BlueprintCallable)
    void SetStyle(const FIgnitionButtonStyle& ButtonStyle);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetParameter(FName ButtonParameter);
    
    UFUNCTION(BlueprintCallable)
    void SetOnFocusLostAnimation(UWidgetAnimation* InAnimOnFocusLost, float StartAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode, float PlaybackSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetOnFocusedAnimation(UWidgetAnimation* InAnimOnFocused, float StartAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode, float PlaybackSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetLocalizeText(bool isLocalizeButtonText);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetIsLocked(bool isButtonLocked);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetHighlight();
    
    UFUNCTION(BlueprintCallable)
    void SetFocusAnimation(UUserWidget* InAnimatedWidget, UWidgetAnimation* InAnimOnFocused, UWidgetAnimation* InAnimOnFocusLost);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetEnable(bool isButtonEnable);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetAction(FName ButtonAction);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnButtonUnhover(UIgnitionButton* Button);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnButtonRelease(UIgnitionButton* Button);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnButtonPress(UIgnitionButton* Button);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnButtonHover(UIgnitionButton* Button);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnButtonFocusReceive(UIgnitionButton* Button);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnButtonFocusLost(UIgnitionButton* Button);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnButtonClick(UIgnitionButton* Button);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void InvalidateText() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void InitializeButton(UIgnitionButton* InstancedButton, UIgnitionTextBlock* InstancedLogicText);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionButton* GetLogicButton() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DynamicSetButtonConfiguration(const FButtonConfiguration& InButtonConfiguration);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ClearHighlight();
    
};

