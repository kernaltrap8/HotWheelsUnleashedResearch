#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ItemModel.generated.h"

class UItemModel;

UCLASS(Blueprintable)
class IGNITIONUMG_API UItemModel : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    UItemModel();

    UFUNCTION(BlueprintCallable)
    static UItemModel* FindItemModelByKey(const TArray<UItemModel*>& InItems, const FName& InKey);
    
};

