#pragma once
#include "CoreMinimal.h"
#include "IgnitionWidget.h"
#include "IgnitionPage.generated.h"

class UNavigationHistoryHelper;
class UWidget;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionPage : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AddFocusPanel;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NavigationHistoryName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UNavigationHistoryHelper* NavigationHistoryHelper;
    
public:
    UIgnitionPage();

    UFUNCTION(BlueprintCallable)
    void UnregisterHistoryPanel();
    
    UFUNCTION(BlueprintCallable)
    bool RestoreHistoryFocus();
    
    UFUNCTION(BlueprintCallable)
    void RegisterHistoryPanel(UWidget* PanelWidget, int32 DefaultStartIndex);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnPageTransitionCompleted();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    UWidgetAnimation* GetExitAnimation();
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    UWidgetAnimation* GetEnterAnimation();
    
    UFUNCTION(BlueprintCallable)
    void ClearNavigationHistory();
    
};

