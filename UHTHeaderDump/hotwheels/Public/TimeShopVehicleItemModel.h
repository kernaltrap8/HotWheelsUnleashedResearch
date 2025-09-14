#pragma once
#include "CoreMinimal.h"
#include "SelectionItemModel.h"
#include "TimeShopVehicleItemModelData.h"
#include "TimeShopVehicleItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTimeShopVehicleItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPurchased;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimeShopVehicleItemModelData TimeShopVehicleItemModelData;
    
    UTimeShopVehicleItemModel();

};

