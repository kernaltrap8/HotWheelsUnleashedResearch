#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "DataModelDrivenWidgetInterface.generated.h"

class UItemModel;

UINTERFACE(Blueprintable)
class HOTWHEELS_API UDataModelDrivenWidgetInterface : public UInterface {
    GENERATED_BODY()
};

class HOTWHEELS_API IDataModelDrivenWidgetInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetDataModel(UItemModel* InDataModel);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnDataModelRefreshed();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UItemModel* GetDataModel() const;
    
};

