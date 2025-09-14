#pragma once
#include "CoreMinimal.h"
#include "VehicleCustomizationProjectorData.h"
#include "IgnitionTaggedProjectorData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionTaggedProjectorData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName Tag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FVehicleCustomizationProjectorData Projector;
    
    FIgnitionTaggedProjectorData();
};

