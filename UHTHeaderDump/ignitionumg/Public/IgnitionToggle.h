#pragma once
#include "CoreMinimal.h"
#include "IgnitionButtonUserWidget.h"
#include "OnToggleChangedDelegateDelegate.h"
#include "IgnitionToggle.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionToggle : public UIgnitionButtonUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnToggleChangedDelegate OnToggleChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool InitActive;
    
    UIgnitionToggle();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateView();
    
public:
    UFUNCTION(BlueprintCallable)
    void ToggleActive();
    
    UFUNCTION(BlueprintCallable)
    void SetActive();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnToggleChange(bool IsActive);
    
public:
    UFUNCTION(BlueprintCallable)
    bool GetIsActive();
    
    UFUNCTION(BlueprintCallable)
    void ClearActive();
    
};

