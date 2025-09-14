#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "ListModelHelperInterface.h"
#include "ListModelHelper.generated.h"

class UItemModel;

UCLASS(Abstract, Blueprintable)
class IGNITIONUMG_API UListModelHelper : public UIgnitionWorldObject, public IListModelHelperInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> ItemModels;
    
public:
    UListModelHelper();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool InitItemModels();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void GetItemModels(TArray<UItemModel*>& OutItemModels);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    int32 GetItemCount() const;
    

    // Fix for true pure virtual functions not being implemented
};

