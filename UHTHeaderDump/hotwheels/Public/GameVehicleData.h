#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionVehicleData -FallbackName=IgnitionVehicleData
#include "VehicleCustomizationData.h"
#include "GameVehicleData.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameVehicleData : public UIgnitionVehicleData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FVehicleCustomizationData VehicleCustomizationData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName VehicleUID;
    
    UGameVehicleData();

};

