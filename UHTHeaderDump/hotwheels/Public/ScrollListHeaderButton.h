#pragma once
#include "CoreMinimal.h"
#include "GameSpecificButtonUserWidget.h"
#include "ScrollListHeaderButton.generated.h"

class UIgnitionButtonUserWidget;
class UIgnitionFocusableWidget;
class UPanelWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UScrollListHeaderButton : public UGameSpecificButtonUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowListOnEnter;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionButtonUserWidget* ToggleButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* ListWidget;
    
public:
    UScrollListHeaderButton();

private:
    UFUNCTION(BlueprintCallable)
    void ToggleList(UIgnitionButtonUserWidget* Button);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void ShowToggleButton();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetupListWidget(UPanelWidget* InListWidget);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void OnListVisibilityChanged(bool bIsVisible);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void HideToggleButton();
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleButtonFocusReceived(const UIgnitionFocusableWidget* FocusableWidget);
    
    UFUNCTION(BlueprintCallable)
    void HandleButtonFocusLost(const UIgnitionFocusableWidget* FocusableWidget);
    
};

