#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=TextureData -FallbackName=TextureData
#include "VehicleElaborationCustomization.h"
#include "VehicleSharedInfo.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FVehicleSharedInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName VehicleID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FVehicleElaborationCustomization VehicleElaborationCustomization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SkipSerialization, meta=(AllowPrivateAccess=true))
    FTextureData VehicleSnapshot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SkipSerialization, meta=(AllowPrivateAccess=true))
    FTextureData ModerationSnapshot;
    
    FVehicleSharedInfo();
};

