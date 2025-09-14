#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "VehicleCustomizationProjectorData.h"
#include "VehicleCustomizationAsset.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UVehicleCustomizationAsset : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FVehicleCustomizationProjectorData> Projectors;
    
    UVehicleCustomizationAsset();

};

