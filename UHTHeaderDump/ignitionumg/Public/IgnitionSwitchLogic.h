#pragma once
#include "CoreMinimal.h"
#include "IgnitionBaseContainerLogic.h"
#include "OnUpdateItemDelegate.h"
#include "IgnitionSwitchLogic.generated.h"

class UIgnitionButtonUserWidget;
class UItemModel;

UCLASS(Blueprintable)
class IGNITIONUMG_API UIgnitionSwitchLogic : public UIgnitionBaseContainerLogic {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateItem OnUpdateItem;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionButtonUserWidget* DecreaseButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionButtonUserWidget* IncreaseButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> Elements;
    
public:
    UIgnitionSwitchLogic();

private:
    UFUNCTION(BlueprintCallable)
    void UpdateCurrentItem(int32 NewIndex);
    
public:
    UFUNCTION(BlueprintCallable)
    void Setup(const TArray<UItemModel*>& InElements);
    
    UFUNCTION(BlueprintCallable)
    void InitializeSwitch(UIgnitionButtonUserWidget* InDecreaseButton, UIgnitionButtonUserWidget* InIncreaseButton);
    
private:
    UFUNCTION(BlueprintCallable)
    void IncreaseButtonClicked(UIgnitionButtonUserWidget* Button);
    
public:
    UFUNCTION(BlueprintCallable)
    TArray<UItemModel*> GetItemModels();
    
    UFUNCTION(BlueprintCallable)
    bool GetCurrentItem(FName& CurrentItem);
    
    UFUNCTION(BlueprintCallable)
    void FreeSwitch();
    
private:
    UFUNCTION(BlueprintCallable)
    void DecreaseButtonClicked(UIgnitionButtonUserWidget* Button);
    
    UFUNCTION(BlueprintCallable)
    void BlinkIncreaseButton();
    
    UFUNCTION(BlueprintCallable)
    void BlinkDecreaseButton();
    
public:
    UFUNCTION(BlueprintCallable)
    void BindSwitch();
    
};

