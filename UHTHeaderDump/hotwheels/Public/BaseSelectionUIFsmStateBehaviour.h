#pragma once
#include "CoreMinimal.h"
#include "GameSpecificUIFsmStateBehaviour.h"
#include "Templates/SubclassOf.h"
#include "BaseSelectionUIFsmStateBehaviour.generated.h"

class UIgnitionDialog;
class UItemModel;
class UItemModelsFilterUIComponent;
class USelectionDataSourceUIComponent;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UBaseSelectionUIFsmStateBehaviour : public UGameSpecificUIFsmStateBehaviour {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USelectionDataSourceUIComponent* DataSourceComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UItemModelsFilterUIComponent* FiltersComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDefaultSelectionIsFirstItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bResetFiltersOnCategoryChanged;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PleaseWaitDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> AllModels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> DisabledModels;
    
public:
    UBaseSelectionUIFsmStateBehaviour();

private:
    UFUNCTION(BlueprintCallable)
    void OnFiltersChanged();
    
    UFUNCTION(BlueprintCallable)
    void OnCategorySelectionChanged(const UItemModel* InOldSelection, const UItemModel* InNewSelection);
    
protected:
    UFUNCTION(BlueprintCallable)
    void DisplayPage();
    
};

