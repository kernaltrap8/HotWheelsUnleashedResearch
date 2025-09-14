#pragma once
#include "CoreMinimal.h"
#include "VehicleCustomizationData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FVehicleCustomizationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName CustomizationKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bObscured;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString LiveryID;
    
    FVehicleCustomizationData();
};

