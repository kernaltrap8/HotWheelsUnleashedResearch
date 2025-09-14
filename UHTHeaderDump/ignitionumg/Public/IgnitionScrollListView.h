#pragma once
#include "CoreMinimal.h"
#include "EContainerMode.h"
#include "IgnitionWidget.h"
#include "OnButtonClickedDelegate.h"
#include "OnButtonFocusedDelegate.h"
#include "OnIndexChangedDelegate.h"
#include "Templates/SubclassOf.h"
#include "IgnitionScrollListView.generated.h"

class IListModelFillerInterface;
class UListModelFillerInterface;
class UIgnitionArrowButton;
class UIgnitionButtonUserWidget;
class UIgnitionScrollListBaseLogic;
class UItemModel;
class UScrollBox;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionScrollListView : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionScrollListBaseLogic> ScrollListType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EContainerMode Mode;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnButtonFocused OnItemFocused;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnButtonClicked OnItemClicked;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnIndexChanged OnSelectionChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionScrollListBaseLogic* Controller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScrollBox* ButtonContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionArrowButton* PreviousButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionArrowButton* NextButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ManualNavigation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float InitialTimeBeforeNextScroll;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeMultiplierPerFrame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinTimeBeforeNextScroll;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxElementsToScroll;
    
public:
    UIgnitionScrollListView();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateMinimumLimit(bool AtLimit);
    
    UFUNCTION(BlueprintCallable)
    void UpdateMaximumLimit(bool AtLimit);
    
    UFUNCTION(BlueprintCallable)
    void UnbindEvents();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetupElements(const TArray<UItemModel*>& InElements, TScriptInterface<IListModelFillerInterface> InButtonFiller);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SelectionChanged(int32 Index);
    
public:
    UFUNCTION(BlueprintCallable)
    void ResetElements();
    
    UFUNCTION(BlueprintCallable)
    bool RemoveButtonAt(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void RefreshItemAt(int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PostSetupElements();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnCurrentItemUnFocused(UIgnitionButtonUserWidget* Button, bool Focused);
    
public:
    UFUNCTION(BlueprintCallable)
    void InitializeFocusAtIndex(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void InitializeController();
    
    UFUNCTION(BlueprintCallable)
    void HighlightChildAtIndex(int32 Index);
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleButtonLimit(bool AtLimit, UIgnitionArrowButton* Button);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void GetScrollListAtomicItems(UScrollBox*& InButtonContainer, UIgnitionArrowButton*& InPreviousButton, UIgnitionArrowButton*& InNextButton);
    
public:
    UFUNCTION(BlueprintCallable)
    FName GetKeyByIndex(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    int32 GetIndexByKey(FName InKey);
    
    UFUNCTION(BlueprintCallable)
    int32 GetCurrentIndex();
    
    UFUNCTION(BlueprintCallable)
    UIgnitionScrollListBaseLogic* GetController();
    
    UFUNCTION(BlueprintCallable)
    int32 GetButtonsNumber();
    
    UFUNCTION(BlueprintCallable)
    UIgnitionButtonUserWidget* GetButtonAt(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void FlushNavigation();
    
    UFUNCTION(BlueprintCallable)
    bool CreateButtonAt(int32 Index);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ButtonFocused(int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ButtonClicked(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void BindEvents();
    
};

