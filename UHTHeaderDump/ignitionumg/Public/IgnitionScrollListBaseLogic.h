#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Slate -ObjectName=EDescendantScrollDestination -FallbackName=EDescendantScrollDestination
#include "IgnitionBaseContainerLogic.h"
#include "OnButtonClickedDelegate.h"
#include "OnButtonFocusedDelegate.h"
#include "Templates/SubclassOf.h"
#include "IgnitionScrollListBaseLogic.generated.h"

class IListModelFillerInterface;
class UListModelFillerInterface;
class UIgnitionArrowButton;
class UIgnitionButtonUserWidget;
class UItemModel;
class UScrollBox;

UCLASS(Abstract, Blueprintable)
class IGNITIONUMG_API UIgnitionScrollListBaseLogic : public UIgnitionBaseContainerLogic {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnButtonFocused OnItemFocused;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnButtonClicked OnItemClicked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionButtonUserWidget> ButtonScrollClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RecycleWidgets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseDefaultScroll;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool OverrideSetFocusDestination;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDescendantScrollDestination NavigationDestination;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScrollBox* ScrollBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionArrowButton* DecreaseButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionArrowButton* IncreaseButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> Elements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TScriptInterface<IListModelFillerInterface> ButtonFiller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool SupportHighlight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionButtonUserWidget*> RecycleBin;
    
public:
    UIgnitionScrollListBaseLogic();

    UFUNCTION(BlueprintCallable)
    void SetupElements(const TArray<UItemModel*>& InElements, TScriptInterface<IListModelFillerInterface> InButtonFiller);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SetFocusAtChild(int32 Index, bool Animate);
    
public:
    UFUNCTION(BlueprintCallable)
    void ResetElements();
    
    UFUNCTION(BlueprintCallable)
    void InitializeScrollList(UScrollBox* InScrollBox, UIgnitionArrowButton* InDecreaseButton, UIgnitionArrowButton* InIncreaseButton);
    
    UFUNCTION(BlueprintCallable)
    void IncreaseButtonClicked(UIgnitionButtonUserWidget* Button);
    
    UFUNCTION(BlueprintCallable)
    void HighlightChildAtIndex(int32 NewIndex);
    
protected:
    UFUNCTION(BlueprintCallable)
    void HighlightChildAt(int32 Index, bool ScrollToIndex, bool Animate);
    
public:
    UFUNCTION(BlueprintCallable)
    FName GetKeyByIndex(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    int32 GetIndexByKey(FName InKey);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionButtonUserWidget* GetCurrentItem();
    
    UFUNCTION(BlueprintCallable)
    void FreeScrollList();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void FocusedButton(UIgnitionButtonUserWidget* Button, bool HasFocus);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool DoesSupportHighlight() const;
    
    UFUNCTION(BlueprintCallable)
    void DecreaseButtonClicked(UIgnitionButtonUserWidget* Button);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ClickedButton(UIgnitionButtonUserWidget* Button);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ButtonClicked(int32 Index);
    
private:
    UFUNCTION(BlueprintCallable)
    void BlinkIncreaseButton();
    
    UFUNCTION(BlueprintCallable)
    void BlinkDecreaseButton();
    
};

