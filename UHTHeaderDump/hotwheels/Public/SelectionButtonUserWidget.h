#pragma once
#include "CoreMinimal.h"
#include "DataModelDrivenWidgetInterface.h"
#include "DynamicScollistWidgetElementInterface.h"
#include "GameSpecificButtonUserWidget.h"
#include "SelectionButtonUserWidget.generated.h"

class UItemModel;
class USelectionItemModel;
class UWidgetAnimation;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API USelectionButtonUserWidget : public UGameSpecificButtonUserWidget, public IDataModelDrivenWidgetInterface, public IDynamicScollistWidgetElementInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USelectionItemModel* DataModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* InstantFocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* InstantUnfocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* LockedInstantFocusAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* LockedInstantUnfocusAnimation;
    
public:
    USelectionButtonUserWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetDataModel(UItemModel* InDataModel);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnDataModelRefreshed();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    UItemModel* GetDataModel() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UWidgetAnimation* GetCurrentUnfocusAnimation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UWidgetAnimation* GetCurrentFocusAnimation() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeModelShiftingFocusChange();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BeforeModelRefresh();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AfterModelShiftingFocusChange();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AfterModelRefresh();
    

    // Fix for true pure virtual functions not being implemented
};

