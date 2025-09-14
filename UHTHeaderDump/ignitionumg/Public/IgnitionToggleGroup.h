#pragma once
#include "CoreMinimal.h"
#include "IgnitionWidget.h"
#include "ToggleActivationDelegateDelegate.h"
#include "IgnitionToggleGroup.generated.h"

class UIgnitionToggle;
class UPanelWidget;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionToggleGroup : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FToggleActivationDelegate OnToggleActivated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FToggleActivationDelegate OnToggleDeactivated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnsureActiveToggle;
    
    UIgnitionToggleGroup();

protected:
    UFUNCTION(BlueprintCallable)
    void RemoveToggleWidget(UIgnitionToggle* Toggle);
    
    UFUNCTION(BlueprintCallable)
    void OnToggleChanged(UIgnitionToggle* Toggle, bool IsActive);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnDeactivateToggle(UIgnitionToggle* Toggle);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnActivateToggle(UIgnitionToggle* Toggle);
    
    UFUNCTION(BlueprintCallable)
    void InitializeToggles(UPanelWidget* ToggleContainer, int32 ActiveToggleIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionToggle* GetActiveToggle();
    
    UFUNCTION(BlueprintCallable)
    void ClearToggles();
    
    UFUNCTION(BlueprintCallable)
    void AddToggleWidget(UIgnitionToggle* Toggle);
    
};

