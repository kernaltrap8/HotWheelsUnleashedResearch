#pragma once
#include "CoreMinimal.h"
#include "IgnitionButtonScrollPage.h"
#include "IgnitionButtonIndexedScrollPage.generated.h"

class IListModelFillerInterface;
class UListModelFillerInterface;
class IListModelHelperInterface;
class UListModelHelperInterface;
class UIgnitionScrollListView;
class UItemModel;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionButtonIndexedScrollPage : public UIgnitionButtonScrollPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TScriptInterface<IListModelHelperInterface> IndexScrollListPageHelper;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TScriptInterface<IListModelFillerInterface> IndexButtonFiller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionScrollListView* IndexScrollListView;
    
public:
    UIgnitionButtonIndexedScrollPage();

private:
    UFUNCTION(BlueprintCallable)
    void UpdateFocusedListItem(int32 indexerElementIndex);
    
    UFUNCTION(BlueprintCallable)
    void UpdateFocusedIndexItem(int32 scollListElementIndex);
    
protected:
    UFUNCTION(BlueprintCallable)
    bool SetCurrentItemByIndexer(const FName& IndexElementKey);
    
    UFUNCTION(BlueprintCallable)
    bool SetCurrentIndexItem(const FName& IndexElementKey);
    
    UFUNCTION(BlueprintCallable)
    void InitializeIndexScrollListPage(TScriptInterface<IListModelHelperInterface> InScrollListPageHelper, TScriptInterface<IListModelFillerInterface> InButtonFiller, TScriptInterface<IListModelHelperInterface> InIndexScrollListPageHelper, TScriptInterface<IListModelFillerInterface> InIndexButtonFiller);
    
    UFUNCTION(BlueprintCallable)
    void GetIndexScrollListElements(TArray<UItemModel*>& OutElements);
    
};

