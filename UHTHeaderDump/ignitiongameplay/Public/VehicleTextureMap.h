#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "VehicleTextureMap.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FVehicleTextureMap : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UTexture2D>> Textures;
    
    FVehicleTextureMap();
};

