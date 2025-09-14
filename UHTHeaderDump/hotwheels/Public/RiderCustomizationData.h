#pragma once
#include "CoreMinimal.h"
#include "RiderCustomizationData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FRiderCustomizationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName RiderIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName RiderTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName RiderCardBackground;
    
    FRiderCustomizationData();
};

