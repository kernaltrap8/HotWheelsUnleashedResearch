#pragma once
#include "CoreMinimal.h"
#include "CategoryPhysicConfig.generated.h"

class UDataAsset;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCategoryPhysicConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UDataAsset> BasePhysicsDataAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UDataAsset> AIPhysicsDataAssetOverride;
    
    FCategoryPhysicConfig();
};

