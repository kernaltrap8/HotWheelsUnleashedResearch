#pragma once
#include "CoreMinimal.h"
#include "SuperDealershipPowerUpPattern.generated.h"

class USuperDealershipPowerUp;

USTRUCT(BlueprintType)
struct FSuperDealershipPowerUpPattern {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USuperDealershipPowerUp* FirstFloorPowerUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USuperDealershipPowerUp* SecondFloorPowerUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USuperDealershipPowerUp* ThirdFloorPowerUp;
    
    HOTWHEELS_API FSuperDealershipPowerUpPattern();
};

