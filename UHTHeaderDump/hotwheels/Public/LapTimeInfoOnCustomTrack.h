#pragma once
#include "CoreMinimal.h"
#include "LapTimeInfoOnCustomTrack.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FLapTimeInfoOnCustomTrack {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName TrackKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 VehicleOnlineID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 RarityOnlineID;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 LapTimeMilliseconds;
    
public:
    FLapTimeInfoOnCustomTrack();
};

