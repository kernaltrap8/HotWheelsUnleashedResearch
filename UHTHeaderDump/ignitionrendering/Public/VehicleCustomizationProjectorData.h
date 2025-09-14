#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
#include "VehicleCustomizationLayerData.h"
#include "VehicleCustomizationProjectorData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FVehicleCustomizationProjectorData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 Priority;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FTransform Transform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FVehicleCustomizationLayerData> Layers;
    
    FVehicleCustomizationProjectorData();
};

