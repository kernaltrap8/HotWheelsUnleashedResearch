#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandscapeTileRuntime.generated.h"

class ALandscapeProxy;

USTRUCT(BlueprintType)
struct FIgnitionLandscapeTileRuntime {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ALandscapeProxy* LandscapeTile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bValid;
    
    IGNITIONCORE_API FIgnitionLandscapeTileRuntime();
};

