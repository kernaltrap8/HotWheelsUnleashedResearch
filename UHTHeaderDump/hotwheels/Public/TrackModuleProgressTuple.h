#pragma once
#include "CoreMinimal.h"
#include "TrackModuleProgressTuple.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTrackModuleProgressTuple {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName TrackModuleKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName DLCKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    uint8 UnlockOriginFlags;
    
    FTrackModuleProgressTuple();
};

