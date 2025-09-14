#pragma once
#include "CoreMinimal.h"
#include "EContainerMode.h"
#include "IgnitionFocusableWidget.h"
#include "OnUpdateSwitchItemDelegate.h"
#include "SwitchSound.h"
#include "IgnitionSwitchView.generated.h"

class IListModelFillerInterface;
class UListModelFillerInterface;
class UIgnitionButtonUserWidget;
class UIgnitionSwitchLogic;
class UItemModel;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionSwitchView : public UIgnitionFocusableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSwitchSound SwitchSound;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateSwitchItem OnUpdateSwitchItem;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EContainerMode Mode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionSwitchLogic* Controller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionButtonUserWidget* PreviousButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionButtonUserWidget* NextButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TScriptInterface<IListModelFillerInterface> Filler;
    
public:
    UIgnitionSwitchView();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateMinimumLimit(bool AtLimit);
    
    UFUNCTION(BlueprintCallable)
    void UpdateMaximumLimit(bool AtLimit);
    
    UFUNCTION(BlueprintCallable)
    void UpdateCurrentItem(const UItemModel* SwitchElement);
    
    UFUNCTION(BlueprintCallable)
    void UnbindEvents();
    
public:
    UFUNCTION(BlueprintCallable)
    void Setup(const TArray<UItemModel*>& InElements, TScriptInterface<IListModelFillerInterface> InSwitchFiller);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetSwitchId(const FName& NewId);
    
    UFUNCTION(BlueprintCallable)
    void SetMode(EContainerMode InMode);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetLock(bool NewIsLocked);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetLabelName(const FName& InLabelName);
    
    UFUNCTION(BlueprintCallable)
    void SetFocusAt(const FName& SwitchItemKey);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocked();
    
    UFUNCTION(BlueprintCallable)
    void InitializeFocusAtIndex(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void InitializeController();
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleButtonLimit(bool AtLimit, UIgnitionButtonUserWidget* Button);
    
public:
    UFUNCTION(BlueprintCallable)
    void GoToPreviousItem();
    
    UFUNCTION(BlueprintCallable)
    void GoToNextItem();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void GetScrollListAtomicItems(UIgnitionButtonUserWidget*& InPreviousButton, UIgnitionButtonUserWidget*& InNextButton);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EContainerMode GetMode();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FName GetLabelName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCurrentValue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UItemModel* GetCurrentItemModel() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentIndex() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void BindEvents();
    
};

