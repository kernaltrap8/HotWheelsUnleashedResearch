#pragma once
#include "CoreMinimal.h"
#include "RiderCustomizationData.h"
#include "VehicleCustomizationData.h"
#include "CompetitorSelectionData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCompetitorSelectionData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FVehicleCustomizationData VehicleCustomizationData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName VehicleUID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FRiderCustomizationData RiderCustomizationData;
    
    FCompetitorSelectionData();
};

