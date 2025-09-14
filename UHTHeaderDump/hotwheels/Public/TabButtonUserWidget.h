#pragma once
#include "CoreMinimal.h"
#include "DataModelDrivenWidgetInterface.h"
#include "GameSpecificButtonUserWidget.h"
#include "SelectableWidgetInterface.h"
#include "SelectionData.h"
#include "Templates/SubclassOf.h"
#include "TabButtonUserWidget.generated.h"

class UGenericWidgetFiller;
class UItemModel;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTabButtonUserWidget : public UGameSpecificButtonUserWidget, public ISelectionData, public IDataModelDrivenWidgetInterface, public ISelectableWidgetInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ValueName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ValueText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGenericWidgetFiller* ValueDecorationFiller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UItemModel* Model;
    
public:
    UTabButtonUserWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Unselect();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetValue(const FName& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetDataModel(UItemModel* InDataModel);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Select();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnDataModelRefreshed();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName GetValue() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    UItemModel* GetDataModel() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void CreateFiller(TSubclassOf<UGenericWidgetFiller> ValueDecorationFillerClass);
    

    // Fix for true pure virtual functions not being implemented
};

