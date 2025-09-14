#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "ListModelHelperInterface.generated.h"

class UItemModel;

UINTERFACE(Blueprintable)
class IGNITIONUMG_API UListModelHelperInterface : public UInterface {
    GENERATED_BODY()
};

class IGNITIONUMG_API IListModelHelperInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool InitItemModels();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void GetItemModels(TArray<UItemModel*>& OutItemModels);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    int32 GetItemCount() const;
    
};

