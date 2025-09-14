#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionButtonScrollPage -FallbackName=IgnitionButtonScrollPage
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ListModelFillerInterface -FallbackName=ListModelFillerInterface
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ListModelHelperInterface -FallbackName=ListModelHelperInterface
#include "BlockedPlayersListPage.generated.h"

class UGameSpecificNavigationBar;
class UGameSpecificScrollListView;
class UItemModel;
class UNavigationBarManager;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew, HideDropdown)
class HOTWHEELS_API UBlockedPlayersListPage : public UIgnitionButtonScrollPage, public IListModelHelperInterface, public IListModelFillerInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificNavigationBar* NavigationBar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UNavigationBarManager* NavigationBarManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* AutomaticEnterAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> BlockedPlayersItemModels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UItemModel* CurrentlySelectedBlockedPlayerItemModel;
    
public:
    UBlockedPlayersListPage();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshUI();
    
    UFUNCTION(BlueprintCallable)
    void InitializePage(UGameSpecificScrollListView* InScrollListView);
    

    // Fix for true pure virtual functions not being implemented
};

