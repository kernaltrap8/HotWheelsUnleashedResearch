#pragma once
#include "CoreMinimal.h"
#include "PolyphonyDataCache.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FPolyphonyDataCache {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Distance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxNumVehicles;
    
    FPolyphonyDataCache();
};

