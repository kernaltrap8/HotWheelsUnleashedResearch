#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ItemModel -FallbackName=ItemModel
#include "TileMarketingItemModelData.h"
#include "TileMarketingItemModel.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UTileMarketingItemModel : public UItemModel {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTileMarketingItemModelData TileMarketingItemModelData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsReleaseDateAvailable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsOpenNavButtonEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsTileWithFallbackTexture;
    
public:
    UTileMarketingItemModel();

};

