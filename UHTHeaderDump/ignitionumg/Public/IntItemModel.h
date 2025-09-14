#pragma once
#include "CoreMinimal.h"
#include "ItemModel.h"
#include "IntItemModel.generated.h"

UCLASS(Blueprintable)
class IGNITIONUMG_API UIntItemModel : public UItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 IntValue;
    
    UIntItemModel();

};

