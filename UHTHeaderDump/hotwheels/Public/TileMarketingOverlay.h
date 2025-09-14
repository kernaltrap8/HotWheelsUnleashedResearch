#pragma once
#include "CoreMinimal.h"
#include "GameSpecificOverlay.h"
#include "OnModelSelectionChangedDelegate.h"
#include "TileMarketingOverlay.generated.h"

class UAutomaticSwitchTabWidget;
class UIgnitionWidget;
class UItemModel;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UTileMarketingOverlay : public UGameSpecificOverlay {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnModelSelectionChanged OnSelectionChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsSwitchTabWidgetEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UAutomaticSwitchTabWidget* AutomaticSwitchTabWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionWidget* TileMarketingWidget;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> Models;
    
public:
    UTileMarketingOverlay();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshWithSelectionItemModel(const UItemModel* ItemModel);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnSwitchTabWidgetSelectionChanged(const UItemModel* OldSelectedModel, const UItemModel* NewSelectedModel);
    
};

