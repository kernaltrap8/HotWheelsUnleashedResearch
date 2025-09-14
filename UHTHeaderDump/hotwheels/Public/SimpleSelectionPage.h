#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "SimpleSelectionPage.generated.h"

class UGenericSelectionWidget;
class UItemModel;
class USelectionWidgetManager;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USimpleSelectionPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName FavouriteEventId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName UnFavouriteEventId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGenericSelectionWidget* SelectionWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGenericSelectionWidget* TabSelectionWidget;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    USelectionWidgetManager* SelectionWidgetManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    USelectionWidgetManager* TabSelectionWidgetManager;
    
public:
    USimpleSelectionPage();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnTabSelectionModelRefreshed(const UItemModel* InRefreshedModel, bool bInIsCurrentSelection);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnTabSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnTabSelectionChanged(const UItemModel* OldSelectionModel, const UItemModel* NewSelectionModel);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSelectionModelRefreshed(const UItemModel* InRefreshedModel, bool bInIsCurrentSelection);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSelectionChanged(const UItemModel* OldSelectionModel, const UItemModel* NewSelectionModel);
    
private:
    UFUNCTION(BlueprintCallable)
    void InternalOnTabSelectionModelRefreshed(const UItemModel* InRefreshedModel);
    
    UFUNCTION(BlueprintCallable)
    void InternalOnSelectionModelRefreshed(const UItemModel* InRefreshedModel);
    
};

