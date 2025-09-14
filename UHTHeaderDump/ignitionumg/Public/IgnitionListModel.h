#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "OnItemModelChangedDelegateDelegate.h"
#include "IgnitionListModel.generated.h"

class UItemModel;

UCLASS(Blueprintable)
class IGNITIONUMG_API UIgnitionListModel : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemModelChangedDelegate OnItemModelsChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemModelChangedDelegate OnCurrentIndexChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> Items;
    
public:
    UIgnitionListModel();

    UFUNCTION(BlueprintCallable)
    void SetCurrentItemIndex(int32 Index, bool bFireEvent);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    int32 GetCurrentItemIndex() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    UItemModel* GetCurrentItem() const;
    
};

