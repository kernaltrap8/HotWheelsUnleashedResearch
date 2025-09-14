#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "ShopPurchaseUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UShopPurchaseUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PurchasesToUnlock;
    
    UShopPurchaseUnlockableData();

};

