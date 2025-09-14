#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionPage -FallbackName=IgnitionPage
#include "OnNewClickedItemDelegate.h"
#include "OnNewFocusedItemDelegate.h"
#include "IgnitionButtonScrollPage.generated.h"

class IListModelFillerInterface;
class UListModelFillerInterface;
class IListModelHelperInterface;
class UListModelHelperInterface;
class UIgnitionScrollListView;
class UItemModel;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionButtonScrollPage : public UIgnitionPage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnNewFocusedItem OnNewFocusedItem;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnNewClickedItem OnNewClickedItem;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TScriptInterface<IListModelHelperInterface> ScrollListPageHelper;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TScriptInterface<IListModelFillerInterface> ButtonFiller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionScrollListView* ScrollListView;
    
public:
    UIgnitionButtonScrollPage();

    UFUNCTION(BlueprintCallable)
    void UnInitializeScrollListPage();
    
protected:
    UFUNCTION(BlueprintCallable)
    void UnbindEvents();
    
public:
    UFUNCTION(BlueprintCallable)
    bool SetCurrentItem(const FName& Key);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentIndex(const int32& Index);
    
protected:
    UFUNCTION(BlueprintCallable)
    void RefreshScrollListElements();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Refresh();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnItemFocused(int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnItemClicked(int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitializeScrollListView();
    
public:
    UFUNCTION(BlueprintCallable)
    void InitializeScrollListPage(TScriptInterface<IListModelHelperInterface> InScrollListPageHelper, TScriptInterface<IListModelFillerInterface> InButtonFiller);
    
    UFUNCTION(BlueprintCallable)
    UIgnitionScrollListView* GetScrollListView();
    
protected:
    UFUNCTION(BlueprintCallable)
    void GetScrollListElements(TArray<UItemModel*>& OutElements);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetItemsCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    int32 GetCurrentIndex() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void BindEvents();
    
};

