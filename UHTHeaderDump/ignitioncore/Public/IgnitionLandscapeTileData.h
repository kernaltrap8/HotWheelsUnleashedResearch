#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Box2D -FallbackName=Box2D
#include "IgnitionLandscapeTileRuntime.h"
#include "IgnitionLandscapeTileData.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionLandscapeTileData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LandscapeName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBox2D BBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandscapeTileRuntime RuntimeData;
    
    IGNITIONCORE_API FIgnitionLandscapeTileData();
};

