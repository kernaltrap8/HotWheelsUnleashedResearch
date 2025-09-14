#pragma once
#include "CoreMinimal.h"
#include "DBVehicleShopDefaults.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDBVehicleShopDefaults {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BlindBoxPriceCoins;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BlindBoxExtractionsForTier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BlindBoxMaxTiers;
    
    FDBVehicleShopDefaults();
};

